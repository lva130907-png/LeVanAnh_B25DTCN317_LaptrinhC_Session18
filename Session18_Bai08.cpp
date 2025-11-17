#include <stdio.h>
#include <string.h>

int main() {
    char inputString[100];
    char reverseString[100];

    printf("Nhap vao 1 chuoi: ");
    fgets(inputString, sizeof(inputString), stdin);

    // cai nay de xoa ky tu xuong dong neu co
    inputString[strcspn(inputString, "\n")] = '\0';

    int len = strlen(inputString);
    char *p1 = inputString;          // tro den dau chuoi
    char *p2 = reverseString;        // tro den dau chuoi ket qua

    // dao nguoc chuoi bang contro
    for (int i = len - 1; i >= 0; i--) {
        *(p2 + (len - 1 - i)) = *(p1 + i);
    }

    // them ky tu ket thuc chuoi nhe
    reverseString[len] = '\0';

    printf("Chuoi ban nhap: %s\n", inputString);
    printf("Chuoi dao nguoc: %s\n", reverseString);

    return 0;
}


