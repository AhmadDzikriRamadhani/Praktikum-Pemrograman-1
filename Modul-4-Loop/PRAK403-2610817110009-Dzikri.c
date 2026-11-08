#include <stdio.h>

int main() {
    int a, b;
    scanf("%d %d", &a, &b);

    int a_awal = a;
    int b_awal = b;
    int is_first = 1;

    if (a_awal < b_awal) {
        while (a <= b_awal) {
            if (!is_first) {
                printf(" - ");
            }
            printf("%d %d", a, b);
            is_first = 0;
            a++;
            b--;
        }
    } else {
        while (a >= b_awal) {
            if (!is_first) {
                printf(" - ");
            }
            printf("%d %d", a, b);
            is_first = 0;
            a--;
            b++;
        }
    }

    printf("\n");
    return 0;
}