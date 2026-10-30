#include <stdio.h>

int main() {
    int bil;
    scanf("%d", &bil);

    if (bil == 0) {
    printf("Nol");
    }
    else if (bil >= 1 && bil <= 9) {
    printf("Satuan");
    }
    else if (bil >= 11 && bil <= 19) {
    printf("Belasan");
    }
    else if (bil >= 10 && bil < 100) {
    printf("Puluhan");
    }
    else {
        printf("Anda Menginput Melebihi Limit Bilangan");
    }

    return 0;
}