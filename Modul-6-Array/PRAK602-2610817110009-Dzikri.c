#include <stdio.h>

int main() {
    int n;
    int zetsu[1000];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &zetsu[i]);
    }
    // Label ruangan = indeks + 1
    for (int i = 0; i < n; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%d", zetsu[i] * (i + 1));
    }
    return 0;
}