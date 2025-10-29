#include <stdio.h>

int main() {
    int choice;
    int a, b, c;
    int is_data_available = 0; // Bien co de kiem tra da nhap 3 so chua
    
    // Vong lap do-while de lap lai menu cho den khi nguoi dung chon Thoat
    do {
        // Hien thi Menu
        printf("\n------------- MENU CHUONG TRINH -------------\n");
        printf("1. Nhap 3 so\n");
        printf("2. Tong 3 so\n");
        printf("3. Trung binh cong 3 so\n");
        printf("4. So nho nhat\n");
        printf("5. So lon nhat\n");
        printf("6. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        // Xu ly lua chon bang switch-case
        switch (choice) {
            case 1:
                printf("Nhap so thu nhat (a): ");
                scanf("%d", &a);
                printf("Nhap so thu hai (b): ");
                scanf("%d", &b);
                printf("Nhap so thu ba (c): ");
                scanf("%d", &c);
                is_data_available = 1; // Danh dau da nhap du lieu
                printf("Da nhap du lieu thanh cong: a=%d, b=%d, c=%d\n", a, b, c);
                break;
                
            case 2:
                if (!is_data_available) {
                    printf("Vui long nhap 3 so truoc (Chuc nang 1)!\n");
                } else {
                    printf("Tong 3 so la: %d\n", a + b + c);
                }
                break;
                
            case 3:
                if (!is_data_available) {
                    printf("Vui long nhap 3 so truoc (Chuc nang 1)!\n");
                } else {
                    // Ep kieu de phep chia lay so thuc
                    printf("Trung binh cong 3 so la: %.2f\n", (float)(a + b + c) / 3);
                }
                break;
                
            case 4:
                if (!is_data_available) {
                    printf("Vui long nhap 3 so truoc (Chuc nang 1)!\n");
                } else {
                    int min = a;
                    if (b < min) min = b;
                    if (c < min) min = c;
                    printf("So nho nhat trong 3 so la: %d\n", min);
                }
                break;
                
            case 5:
                if (!is_data_available) {
                    printf("Vui long nhap 3 so truoc (Chuc nang 1)!\n");
                } else {
                    int max = a;
                    if (b > max) max = b;
                    if (c > max) max = c;
                    printf("So lon nhat trong 3 so la: %d\n", max);
                }
                break;
                
            case 6:
                printf("Ket thuc chuong trinh. Tam biet.\n");
                break;
                
            default:
                printf("Lua chon khong hop le. Vui long chon lai tu 1 den 6.\n");
        }
    } while (choice != 6); // Dieu kien de tiep tuc lap

    return 0;
}
