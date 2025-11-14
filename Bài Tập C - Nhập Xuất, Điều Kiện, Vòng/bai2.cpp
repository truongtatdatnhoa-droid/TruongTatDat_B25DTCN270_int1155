#include <stdio.h>

int main() {
    int number;

    printf("Nhập số: ");
    scanf("%d", &number);

    if (number % 2 == 0) {
        printf("Số %d là chẵn\n", number);
    } else {
        printf("Số %d là lẻ\n", number);
    }

    return 0;
}