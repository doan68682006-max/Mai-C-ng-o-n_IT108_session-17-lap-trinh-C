#include <stdio.h>

int main() {
    char str[100];
    int choice;

    printf("Nhap vao mot chuoi bat ky: ");
    fgets(str, sizeof(str), stdin);

    printf("\n———————— MENU ————————\n");
    printf("1. Chuyen chuoi thanh CHU HOA\n");
    printf("2. Chuyen chuoi thanh chu thuong\n");
    printf("Nhap lua chon (1 hoac 2): ");
    scanf("%d", &choice);

    if (choice == 1) {
        for (int i = 0; str[i] != '\0'; i++) {
            if (str[i] >= 'a' && str[i] <= 'z') {
                str[i] = str[i] - 32;
            }
        }
        printf("\nChuoi sau khi chuyen thanh CHU HOA: %s\n", str);
    } 
    else if (choice == 2) {
        for (int i = 0; str[i] != '\0'; i++) {
            if (str[i] >= 'A' && str[i] <= 'Z') {
                str[i] = str[i] + 32;
            }
        }
        printf("\nChuoi sau khi chuyen thanh chu thuong: %s\n", str);
    } 
    else {
        printf("\nLua chon khong hop le!\n");
    }

    return 0;
}

