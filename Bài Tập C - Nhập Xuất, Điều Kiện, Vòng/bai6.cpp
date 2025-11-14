#include <stdio.h>

int main() {
    int so, tong = 0, dem = 0;
    float trung_binh;

    do {
        printf("Nhap so (nhap 0 de dung): ");
        scanf("%d", &so);

        if (so != 0) {
            tong += so;
            dem++;
        }
    } while (so != 0);

    if (dem > 0) {
        trung_binh = (float)tong / dem;
        printf("Tong: %d\n", tong);
        printf("Trung binh: %.1f\n", trung_binh);
    } else {
        printf("Khong co so nao de tinh toan.\n");
    }

    return 0;
}