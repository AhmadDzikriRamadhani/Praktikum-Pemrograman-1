#include <stdio.h>

void isi(int m[100][100], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &m[i][j]);
        }
    }
}

int main() {
    int n;
    int A[100][100], B[100][100];
    scanf("%d", &n);
    printf("Matriks A\n");
    isi(A, n);
    printf("Matriks B\n");
    isi(B, n);

    printf("Matriks AXB\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int total = 0;
            for (int k = 0; k < n; k++) {
                total += A[i][k] * B[k][j];
            }
            if (j > 0) {
                printf(" ");
            }
            printf("%d", total);
        }
        printf("\n");
    }
    return 0;
}