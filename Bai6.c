#include <stdio.h>

int main() {
    double a, b;
    int choice;
    
    // Nhap 2 so ban dau
    printf("Nhap so thu nhat (a): ");
    scanf("%lf", &a);
    printf("Nhap so thu hai (b): ");
    scanf("%lf", &b);
    
    // Vong lap do-while de lap lai menu cho den khi nguoi dung chon Thoat
    do {
        // Hien thi Menu
        printf("\n------------- MENU -------------\n");
        printf("1. Tong 2 so\n");
        printf("2. Hieu 2 so\n");
        printf("3. Tich 2 so\n");
        printf("4. Thuong 2 so\n");
        printf("5. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        // Xu ly lua chon bang switch-case
        switch (choice) {
            case 1:
                printf("Tong %.2lf + %.2lf = %.2lf\n", a, b, a + b);
                break;
            case 2:
                printf("Hieu %.2lf - %.2lf = %.2lf\n", a, b, a - b);
                break;
            case 3:
                printf("Tich %.2lf * %.2lf = %.2lf\n", a, b, a * b);
                break;
            case 4:
                if (b != 0) {
                    printf("Thuong %.2lf / %.2lf = %.2lf\n", a, b, a / b);
                } else {
                    printf("Loi: Khong the chia cho 0.\n");
                }
                break;
            case 5:
                printf("Tam biet. Chuong trinh da thoat.\n");
                break;
            default:
                printf("Lua chon khong hop le. Vui long chon lai tu 1 den 5.\n");
        }
    } while (choice != 5); // Dieu kien de tiep tuc lap

    return 0;
}
