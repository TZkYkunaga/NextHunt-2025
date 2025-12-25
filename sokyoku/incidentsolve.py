# incidentsolve_auto.py
import re, math, statistics
from itertools import islice

LOGFILE = "incident.log"

def read_payload_delays(path):
    in_payload = False
    vals = []
    rx = re.compile(r"tick processing delayed \((\d+)us\)")
    with open(path, "r", encoding="utf-8", errors="ignore") as f:
        for line in f:
            if "comm_marker group=LOTUS state=PAYLOAD_START" in line:
                in_payload = True
                continue
            if "comm_marker group=LOTUS state=PAYLOAD_END" in line:
                in_payload = False
                break
            if not in_payload:
                continue
            m = rx.search(line)
            if m:
                vals.append(int(m.group(1)))
    return vals

def kmeans2_split(xs, iters=20):
    # simple 1D k-means (k=2), robust to outliers
    c1, c2 = min(xs), max(xs)
    for _ in range(iters):
        g1, g2 = [], []
        for x in xs:
            (g1 if abs(x-c1) <= abs(x-c2) else g2).append(x)
        if not g1 or not g2:
            break
        nc1 = sum(g1)/len(g1)
        nc2 = sum(g2)/len(g2)
        if abs(nc1-c1) < 1e-6 and abs(nc2-c2) < 1e-6:
            break
        c1, c2 = nc1, nc2
    lo, hi = (c1, c2) if c1 < c2 else (c2, c1)
    thr = (lo + hi) / 2.0
    return thr

def to_bits(values, threshold):
    return ['1' if v >= threshold else '0' for v in values]

def to_bits_by_delta(values, threshold):
    bits = []
    prev = values[0]
    for v in values[1:]:
        dv = v - prev
        bits.append('1' if dv >= threshold else '0')
        prev = v
    return bits

def pack(bits, width=8, lsb_first=False, invert=False):
    out = []
    for i in range(0, len(bits)//width*width, width):
        chunk = bits[i:i+width]
        if invert:
            chunk = ['0' if b=='1' else '1' for b in chunk]
        if lsb_first:
            chunk = list(reversed(chunk))
        out.append(int(''.join(chunk), 2))
    return bytes(out)

def score_text(b):
    # score: proportion printable + bonus for common word chars
    if not b:
        return 0
    printable = sum(32 <= c <= 126 or c in (9,10,13) for c in b)
    bonus = sum(chr(c).isalnum() or chr(c) in " _-.,:/@{}[]" for c in b)
    return (printable/len(b)) + 0.1*(bonus/len(b))

def try_all(values):
    results = []
    if len(values) < 16:
        return results

    # thresholds to try
    thr_auto = kmeans2_split(values)
    med = statistics.median(values)
    # also a mid percentile gap if clusters overlap
    p25 = statistics.quantiles(values, n=4)[0]
    p75 = statistics.quantiles(values, n=4)[-1]
    thresholds = sorted({thr_auto, med, (p25+p75)/2})

    strategies = []
    for thr in thresholds:
        strategies.append(("ABS", thr, to_bits(values, thr)))
    # delta strategy: use median of |delta| as threshold
    deltas = [values[i+1]-values[i] for i in range(len(values)-1)]
    if deltas:
        dthr = statistics.median([abs(d) for d in deltas])
        strategies.append(("DELTA", dthr, to_bits_by_delta(values, dthr)))

    configs = []
    for name, thr, bits in strategies:
        for width in (8,7):
            for lsb_first in (False, True):
                for invert in (False, True):
                    data = pack(bits, width=width, lsb_first=lsb_first, invert=invert)
                    s = score_text(data)
                    configs.append((s, name, thr, width, lsb_first, invert, data))
    configs.sort(key=lambda x: x[0], reverse=True)
    return configs

def main():
    vals = read_payload_delays(LOGFILE)
    if not vals:
        print("No delays found inside PAYLOAD window. Check the markers/regex.")
        return
    print(f"[i] extracted {len(vals)} delay values between PAYLOAD markers")

    candidates = try_all(vals)
    if not candidates:
        print("No candidates produced.")
        return

    print("\nTop candidates:\n")
    for rank, (s,name,thr,width,lsb,invert,data) in enumerate(islice(candidates, 10), 1):
        preview = data.decode('utf-8', 'replace')
        print(f"[{rank}] score={s:.3f} mode={name} thr≈{int(thr)} bits={width}"
              f" order={'LSB' if lsb else 'MSB'} invert={'Y' if invert else 'N'}")
        print(preview[:160].replace("\n","⏎"))
        print("-"*72)

if __name__ == "__main__":
    main()
