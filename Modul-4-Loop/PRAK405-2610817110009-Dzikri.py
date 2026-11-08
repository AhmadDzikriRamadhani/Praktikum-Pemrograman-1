n_str, pengali_str = input().split()
n = int(n_str)
pengali = int(pengali_str)

total_keseluruhan = 0
list_hasil_baris = []

for i in range(1, n + 1):
    langkah_perkalian = []
    hasil_baris = 0
    
    for j in range(i, 0, -1):
        nilai = j * pengali
        langkah_perkalian.append(f"({j} * {pengali})")
        hasil_baris += nilai
        
    teks_tampil = " + ".join(langkah_perkalian)
    
    print(f"{teks_tampil} = {hasil_baris}")
    
    total_keseluruhan += hasil_baris

print(total_keseluruhan)