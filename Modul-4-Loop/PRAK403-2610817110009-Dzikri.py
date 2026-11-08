a_str, b_str = input().split()
a = int(a_str)
b = int(b_str)

a_awal = a
b_awal = b

hasil = []
if a_awal < b_awal:
    while a <= b_awal:
        hasil.append(f"{a} {b}")
        a += 1
        b -= 1
else:
    while a >= b_awal:
        hasil.append(f"{a} {b}")
        a -= 1
        b += 1

print(" - ".join(hasil))