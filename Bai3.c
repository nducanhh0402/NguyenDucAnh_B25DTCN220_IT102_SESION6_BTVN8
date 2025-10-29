#include <stdio.h>

int main() {
    int N;
    int sum = 0;
    int i;

    // Yeu cau nguoi dung nhap so nguyen duong N
    printf("Nhap so nguyen duong N: ");
    scanf("%d", &N);

    // Kiem tra dieu kien N la so nguyen duong
    if (N <= 0) {
        printf("Vui long nhap mot so nguyen duong.\n");
        return 1;
    }

    // Su dung vong lap for de tinh tong cac so tu 1 den N
    for (i = 1; i <= N; i++) {
        sum = sum + i;
    }

    // In ket qua ra man hinh
    printf("Tong cac so tu 1 den %d la: %d\n", N, sum);

    return 0;
}
