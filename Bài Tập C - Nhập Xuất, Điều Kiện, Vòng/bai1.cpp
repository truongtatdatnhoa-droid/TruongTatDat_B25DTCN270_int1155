#include <stdio.h>
#include <string.h>

int main() {
    char name[100];
    int age;

    printf("Nhập tên: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0'; 

    printf("Nhập tuổi: ");
    scanf("%d", &age);

    printf("\nTên bạn là %s, bạn %d tuổi.\n", name, age);

    return 0;
}