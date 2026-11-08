kelipatan_str, simbol = input().split()
kelipatan = int(kelipatan_str)

hasil = []
for i in range(1, 51):
    if i % kelipatan == 0:
        hasil.append(simbol)
    else:
        hasil.append(str(i))

print(" ".join(hasil))