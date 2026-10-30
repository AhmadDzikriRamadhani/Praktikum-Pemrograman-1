#include <stdio.h>

int main() {
    int total_detik;
    scanf("%d", &total_detik);

    // Menghitung konversi waktu
    int hari = total_detik / 86400;
    int sisa_detik = total_detik % 86400;
    int jam = sisa_detik / 3600;
    int menit = (sisa_detik % 3600) / 60;
    int detik = sisa_detik % 60;

    // Pengkondisian untuk menentukan format hasil konversi waktu
    if (total_detik < 86400) {
        printf("%02d:%02d:%02d", jam, menit, detik);
    } else {
        printf("%d hari %02d:%02d:%02d", hari, jam, menit, detik);
    }

    return 0;
}