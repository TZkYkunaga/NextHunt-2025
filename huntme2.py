# =================================================================
# DỮ LIỆU TỪ GHIDRA (Bạn đã cung cấp đủ)
# =================================================================

# 1. Encrypted Flag (32 bytes - Lấy từ DAT_00402060)
ENCRYPTED_FLAG = [ 
    0xf8, 0x98, 0x76, 0xfb, 0xc9, 0x0a, 0x03, 0x0d, 
    0x44, 0x3d, 0x6b, 0xa6, 0xc3, 0x25, 0xa8, 0x60, 
    0xfb, 0x57, 0x6c, 0xf3, 0xa1, 0xf0, 0xcf, 0x61, 
    0xe6, 0xe4, 0x45, 0x16, 0x0e, 0x18, 0x3e, 0x27
]

# 2. Key Data Arrays (5 mảng x 7 bytes - Lấy từ DAT_00402020)
DATA_ARRAYS = [
    # Mảng 1: DAT_00402020
    [0xa8, 0xc5, 0x83, 0xa0, 0x42, 0x2c, 0x01], 

    # Mảng 2: DAT_00402027
    [0xcb, 0x32, 0x20, 0xf3, 0xcf, 0x65, 0xbc], 

    # Mảng 3: DAT_0040202e
    [0x13, 0x79, 0xb2, 0x29, 0x74, 0x61, 0xe7], 

    # Mảng 4: DAT_00402035
    [0xa7, 0x68, 0x76, 0x0a, 0x4e, 0x39, 0x43], 

    # Mảng 5: DAT_0040203c
    [0xf1, 0xcd, 0x12, 0xb2, 0x7d, 0x0b, 0x2d]  
]

# =================================================================
# LOGIC GIẢI MÃ (Mô phỏng lại Assembly/C)
# =================================================================

def rol(val, n):
    """Xoay bit trái (Rotate Left 8-bit)"""
    return ((val << n) & 0xFF) | (val >> (8 - n))

def fun_00401201(param_1, char_index):
    """Hàm biến đổi cuối cùng"""
    # C: bVar1 = param_1 ^ param_1 << 3;
    bVar1 = (param_1 ^ (param_1 << 3)) & 0xFF
    
    # C: return bVar1 ^ bVar1 >> 5 ^ param_2 * '='; ('=' là 0x3D)
    res = bVar1 ^ (bVar1 >> 5) ^ ((char_index * 0x3D) & 0xFF)
    return res & 0xFF

def key_gen(index):
    """Tạo key XOR cho từng vị trí ký tự"""
    local_9 = 0 # Giá trị khởi tạo
    
    # Lặp qua 5 mảng dữ liệu
    for k in range(5):
        current_array = DATA_ARRAYS[k]
        
        # Công thức tính index mảng con (từ mã giả C):
        # index_con = (k^2 + (k+1)*i + 3) % 7
        local_1c = (k * k + (k + 1) * index + 3) % 7
        
        # Logic update biến local_9
        xor_val = local_9 ^ current_array[local_1c]
        local_9 = rol(xor_val, 1) # Rotate Left 1 bit
        
    return fun_00401201(local_9, index)

# =================================================================
# MAIN
# =================================================================

flag = ""
print("[-] Đang giải mã từ dữ liệu Hex...")

for i in range(32): # Flag dài 32 ký tự
    try:
        # 1. Tính key cho vị trí i
        key = key_gen(i)
        
        # 2. Lấy byte mã hóa
        target = ENCRYPTED_FLAG[i]
        
        # 3. XOR để lấy ký tự gốc
        decoded_char = chr(target ^ key)
        flag += decoded_char
    except Exception as e:
        print(f"[!] Lỗi tại vị trí {i}: {e}")
        flag += "?"

print("-" * 40)
print(f"[+] FLAG TÌM ĐƯỢC: {flag}")
print("-" * 40)