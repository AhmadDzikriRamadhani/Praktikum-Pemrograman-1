def reverse(angka):
    balik = 0
    while angka > 0:
        balik = balik * 10 + angka % 10
        angka = angka // 10
    return balik

a, b = map(int, input().split())
c = reverse(a) + reverse(b)
print(reverse(c))