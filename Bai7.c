#include <stdio.h>

int main() {
    int a, b;
    int tempA, tempB;
    int remainder;

    // Yeu cau nguoi dung nhap 2 so nguyen duong
    printf("Nhap so nguyen duong thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so nguyen duong thu hai: ");
    scanf("%d", &b);

    // Kiem tra du lieu dau vao hop le (nguyen duong)
    if (a <= 0 || b <= 0) {
        printf("Loi: Vui long nhap hai so nguyen duong.\n");
        return 1;
    }

    // Gan gia tri vao bien tam de khong anh huong den gia tri goc khi in
    tempA = a;
    tempB = b;
    
    // Su dung thuat toan Euclidean bang vong lap while
    while (tempB != 0) {
        remainder = tempA % tempB;
        tempA = tempB;
        tempB = remainder;
    }

    // In ket qua ra man hinh
    printf("Uoc chung lon nhat (UCLN) cua %d va %d la: %d\n", a, b, tempA);

    return 0;
}
