angka = input()
bil = int(angka)

if (bil >= 80):
    print("A")
elif (bil <= 79 and bil >= 70):
    print("B")
elif (bil <= 69 and bil >= 60):
    print("C")
elif (bil <= 59 and bil >= 50):
    print("D")
else:
    print("E")