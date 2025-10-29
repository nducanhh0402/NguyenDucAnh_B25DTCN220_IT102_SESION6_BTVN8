#include <stdio.h>
#include <math.h>

int main() {
    long long N;
    int digit;
    long long temp_N;
    long long power_of_10 = 1;
    
    // Nhap so nguyen bat ky
    printf("Nhap mot so nguyen bat ky N: ");
    scanf("%lld", &N);

    // Xu ly truong hop so 0
    if (N == 0) {
        printf("Cac chu so la: 0\n");
        return 0;
    }

    // 1. Tim luy th?a c?a 10 lon nhat gan voi N (vi du N=123, power_of_10=100)
    temp_N = N;
    // Neu N am, chuyen ve duong de tach chu so
    if (temp_N < 0) {
        temp_N = -temp_N;
    }
    
    while (temp_N >= 10) {
        power_of_10 *= 10;
        temp_N /= 10;
    }
    
    // Xu ly dau am (neu co)
    if (N < 0) {
        printf("Cac chu so la: - ");
        N = -N; 
    } else {
        printf("Cac chu so la: ");
    }

    // 2. Su dung vong lap de lay tung chu so tu trai sang phai
    // Vong lap chay cho den khi power_of_10 (lu? th?a 10) b?ng 0
    while (power_of_10 >= 1) {
        // Lay chu so dau tien (vi du 123 / 100 = 1)
        digit = N / power_of_10; 
        printf("%d ", digit);
        
        // Lay phan du (vi du 123 % 100 = 23)
        N %= power_of_10; 
        
        // Giam luy thua 10 di mot bac (vi du 100 / 10 = 10)
        power_of_10 /= 10;
    }
    
    printf("\n");

    return 0;
}
