#include <stdio.h>

int main() {
    int n, pengali;
    
    scanf("%d %d", &n, &pengali);

    int total_keseluruhan = 0;

    for (int i = 1; i <= n; i++) {
        int hasil_baris = 0;
        
        for (int j = i; j >= 1; j--) {
            int nilai = j * pengali;
            
            printf("(%d * %d)", j, pengali);
            
            if (j > 1) {
                printf(" + ");
            }
            
            hasil_baris += nilai;
        }
        
        printf(" = %d\n", hasil_baris);
        
        total_keseluruhan += hasil_baris;
    }

    printf("%d\n", total_keseluruhan);
    return 0;
}