#include <stdio.h>

int main() {
    int N;
    int i;
    
    // Yeu cau nhap so va kiem tra dieu kien nhap
    do {
        printf("Nhap mot so nguyen duong N (tu 1 den 10): ");
        scanf("%d", &N);

        if (N < 1 || N > 10) {
            printf("Loi: So N phai nam trong khoang tu 1 den 10. Vui long nhap lai.\n");
        }
    } while (N < 1 || N > 10);

    // In tieu de
    printf("\n---------- Bang cuu chuong cua %d ----------\n", N);

    // Su dung vong lap for de in bang cuu chuong (N x 1 den N x 10)
    for (i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", N, i, N * i);
    }
    
    printf("----------------------------------------\n");

    return 0;
}
