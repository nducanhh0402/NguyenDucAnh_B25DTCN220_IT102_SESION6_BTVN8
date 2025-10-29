#include <stdio.h>

// Ham tim Uoc chung lon nhat (UCLN)
int tim_ucln(int a, int b) {
    int temp;
    // Su dung thuat toan Euclidean
    while (b != 0) {
        temp = a % b;
        a = b;
        b = temp;
    }
    return a;
}

int main() {
    int a, b;
    int ucln_val;
    long long bcnn_val; // Dung long long de tranh tran so khi tich a*b

    // Yeu cau nguoi dung nhap 2 so nguyen duong
    printf("Nhap so nguyen duong thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so nguyen duong thu hai: ");
    scanf("%d", &b);

    // Kiem tra du lieu dau vao hop le
    if (a <= 0 || b <= 0) {
        printf("Loi: Vui long nhap hai so nguyen duong.\n");
        return 1;
    }

    // Tinh UCLN
    ucln_val = tim_ucln(a, b);
    
    // Tinh BCNN dua tren cong thuc: BCNN(a, b) = (a * b) / UCLN(a, b)
    // Chia UCLN truoc khi nhan de tranh tran so, du ket qua van la int
    bcnn_val = (long long)a * b / ucln_val; 

    // In ket qua ra man hinh
    printf("Boi chung nho nhat (BCNN) cua %d va %d la: %lld\n", a, b, bcnn_val);

    return 0;
}
