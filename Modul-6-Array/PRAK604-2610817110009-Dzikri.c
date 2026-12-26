#include <stdio.h>
#include <string.h>

int rapikan(char teks[]) {
    int n = strlen(teks);
    while (n > 0 && (teks[n-1] == '\n' || teks[n-1] == '\r' || teks[n-1] == ' ')) {
        n--;
    }
    teks[n] = '\0';
    return n;
}

int main() {
    char kode[1000], pesan[1000];
    int bintang = 0, pagar = 0;
    fgets(kode, sizeof(kode), stdin);
    fgets(pesan, sizeof(pesan), stdin);
    int panjang_kode = rapikan(kode);
    int panjang_pesan = rapikan(pesan);

    if (panjang_kode != panjang_pesan) {
        printf("Panjang kalimat berbeda, pesan palsu");
        return 0;
    }
    for (int i = 0; i < panjang_kode; i++) {
        if (kode[i] == ' ' && pesan[i] == ' ') {
            printf(" ");
        } else if (kode[i] == pesan[i]) {
            printf("*");
            bintang++;
        } else {
            printf("#");
            pagar++;
        }
    }
    printf("\n* = %d\n", bintang);
    printf("# = %d\n", pagar);
    if (bintang >= pagar) {
        printf("Pesan Asli");
    } else {
        printf("Pesan Palsu");
    }
    return 0;
}