#include <stdio.h>
#include <ctype.h>  

int main() {
    char password[100];
    int hasUpper = 0, hasLower = 0, hasDigit = 0, hasSpecial = 0;
    int length = 0;

    printf("Nhap mat khau: ");
    fgets(password, sizeof(password), stdin);

    for (int i = 0; password[i] != '\0' && password[i] != '\n'; i++) {
        char c = password[i];
        length++;

        if (isupper(c))
            hasUpper = 1;        
        else if (islower(c))
            hasLower = 1;        
        else if (isdigit(c))
            hasDigit = 1;        
        else
            hasSpecial = 1;     
    }

    if (length >= 8 && hasUpper && hasLower && hasDigit && hasSpecial)
        printf("Mat khau HOP LE.\n");
    else {
        printf("Mat khau KHONG HOP LE.\n");
        printf("Ly do:\n");
        if (length < 8) printf("- Do dai phai it nhat 8 ky tu.\n");
        if (!hasUpper) printf("- Phai co it nhat 1 chu hoa (A–Z).\n");
        if (!hasLower) printf("- Phai co it nhat 1 chu thuong (a–z).\n");
        if (!hasDigit) printf("- Phai co it nhat 1 chu so (0–9).\n");
        if (!hasSpecial) printf("- Phai co it nhat 1 ky tu dac biet (!@#$%%^&*...).\n");
    }

    return 0;
}

