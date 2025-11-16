#include <stdio.h>
#include <string.h>

void dao_chuoi(char *input, char *output) {
    int len = strlen(input);
    char *p_in = input + len - 1;  // tro den ky tu cuoi (khong tinh '\0')
    char *p_out = output;          // tro den vi tri bat dau cua output

    while (p_in >= input) {
        *p_out = *p_in;
        p_out++;
        p_in--;
    }

    *p_out = '\0'; // ket thuc chuoi
}

int main() {
    char inputString[200];
    char reverseString[200];

    printf("Nhap chuoi: ");
    fgets(inputString, sizeof(inputString), stdin);

    // xoa ky tu xuong dong
    inputString[strcspn(inputString, "\n")] = '\0';

    // goi ham dao chuoi
    dao_chuoi(inputString, reverseString);

    printf("Chuoi ban dau: %s\n", inputString);
    printf("Chuoi dao nguoc: %s\n", reverseString);

    return 0;
}

