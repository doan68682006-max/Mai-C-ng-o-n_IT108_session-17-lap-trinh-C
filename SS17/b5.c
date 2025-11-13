#include <stdio.h>
#include <ctype.h>  
#include <string.h>

int compareIgnoreCase(char s1[], char s2[]) {
    int i = 0;
    while (s1[i] != '\0' && s2[i] != '\0') {
        if (tolower(s1[i]) != tolower(s2[i])) {
            return 0; 
        }
        i++;
    }
    return (s1[i] == '\0' && s2[i] == '\0');
}

int main() {
    char str1[100], str2[100];

    printf("Nhap chuoi thu nhat: ");
    fgets(str1, sizeof(str1), stdin);

    printf("Nhap chuoi thu hai: ");
    fgets(str2, sizeof(str2), stdin);

    str1[strcspn(str1, "\n")] = '\0';
    str2[strcspn(str2, "\n")] = '\0';

    if (compareIgnoreCase(str1, str2))
        printf("Hai chuoi GIONG NHAU.\n");
    else
        printf("Hai chuoi KHAC NHAU.\n");

    return 0;
}

