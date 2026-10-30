angka = input()
bil = int(angka)

if (bil == 0):
    print("Nol")
elif (bil > 0 and bil < 10):
    print("Satuan")
elif (bil >= 11 and bil < 20):
    print("Belasan")
elif (bil >= 10 and bil < 100):
    print("Puluhan")
else:
    print("Anda Menginput Melebihi Limit Bilangan")