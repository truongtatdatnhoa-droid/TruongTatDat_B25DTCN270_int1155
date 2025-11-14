#include <stdio.h>

int main() {
    int n, i, so, tong = 0;

    printf("Nhap so luong phan tu trong day: ");
    scanf("%d", &n);

    printf("Nhap cac so: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &so);
        if (so % 2 != 0) {
            tong += so;
        }
    }

    printf("Tong cac so le trong day la: %d\n", tong);

    return 0;
}