# Tạo file patch.py và dán nội dung này vào
with open("tarnished", "rb") as f:
    data = bytearray(f.read())

# Tìm chuỗi hex: TEST RAX, RAX; JNS ...
# 48 85 c0 79 0a
pattern_ptrace = b'\x48\x85\xc0\x79\x0a'
replace_ptrace = b'\x48\x85\xc0\xeb\x0a' # Thay 79 bang EB

# Tìm chuỗi hex: CMP RAX, 1000000; JLE ...
# 48 3d 40 42 0f 00 7e 0a
pattern_timing = b'\x48\x3d\x40\x42\x0f\x00\x7e\x0a'
replace_timing = b'\x48\x3d\x40\x42\x0f\x00\xeb\x0a' # Thay 7E bang EB

# Thực hiện patch
if pattern_ptrace in data:
    print("[+] Patched Ptrace Check")
    data = data.replace(pattern_ptrace, replace_ptrace)
else:
    print("[-] Ptrace pattern not found!")

if pattern_timing in data:
    print("[+] Patched Timing Check")
    data = data.replace(pattern_timing, replace_timing)
else:
    print("[-] Timing pattern not found!")

with open("tarnished_patched", "wb") as f:
    f.write(data)

print("[+] Done! Created 'tarnished_patched'")