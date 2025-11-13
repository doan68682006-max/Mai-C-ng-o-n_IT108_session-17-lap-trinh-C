#include <stdio.h>

int main() {
    char str[200];
    char maxWord[100];
    int maxLen = 0, currentLen = 0;
    int i = 0, j = 0;

    printf("Nhap vao mot chuoi bat ky: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0') {
        if (str[i] != ' ' && str[i] != '\n') {
            currentLen++;
        } else {
            if (currentLen > maxLen) {
                maxLen = currentLen;
                for (int k = 0; k < currentLen; k++) {
                    maxWord[k] = str[i - currentLen + k];
                }
                maxWord[currentLen] = '\0'; 
            }
            currentLen = 0; 
        }
        i++;
    }

    if (currentLen > maxLen) {
        maxLen = currentLen;
        for (int k = 0; k < currentLen; k++) {
            maxWord[k] = str[i - currentLen + k];
        }
        maxWord[currentLen] = '\0';
    }

    printf("\nTu dai nhat: \"%s\"\n", maxWord);
    printf("Do dai cua tu do: %d\n", maxLen);

    return 0;
}

