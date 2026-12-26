baris, kolom = map(int, input().split())
angka = list(map(int, input().split()))

matriks = []
for i in range(baris):
    awal = i * kolom
    matriks.append(angka[awal:awal + kolom])

for isi in matriks:
    print(*isi)