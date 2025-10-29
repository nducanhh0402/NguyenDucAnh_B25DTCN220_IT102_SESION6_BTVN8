#include <stdio.h>

int main() {
    int i;
    int j;
    
    // Vong lap ngoai (Outer loop): Duyet qua cac so N tu 1 den 9
    for (i = 1; i <= 9; i++) {
        printf("\n--- Bang cuu chuong cua %d ---\n", i);
        
        // Vong lap trong (Inner loop): Duyet qua cac he so nhan tu 1 den 10
        for (j = 1; j <= 10; j++) {
            printf("%d x %d = %d\n", i, j,i*=j);
        }
    }

    return 0;
}
