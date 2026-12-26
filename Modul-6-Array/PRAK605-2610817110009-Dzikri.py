def baca_matriks(n):
    matriks = []
    for i in range(n):
        matriks.append(list(map(int, input().split())))
    return matriks

n = int(input())
print("Matriks A")
A = baca_matriks(n)
print("Matriks B")
B = baca_matriks(n)

print("Matriks AXB")
for i in range(n):
    hasil = []
    for j in range(n):
        total = 0
        for k in range(n):
            total += A[i][k] * B[k][j]
        hasil.append(total)
    print(*hasil)