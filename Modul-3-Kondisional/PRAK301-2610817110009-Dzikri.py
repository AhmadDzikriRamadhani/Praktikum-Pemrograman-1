angka = input().split()
a, b = map(int, angka)

# Pengkondisian untuk menukar posisi
if a > b:
  a, b = b, a

# Cetak diletakkan di luar if, agar selalu tercetak apa pun kondisinya
print(f"{a} {b}")