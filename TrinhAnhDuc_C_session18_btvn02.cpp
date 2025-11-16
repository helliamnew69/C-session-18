#include <stdio.h>

// Ham hoan doi gia tri hai bien thong qua con tro
void swap(int *x, int *y) {
    int temp = *x;   // lay gia tri tai dia chi x
    *x = *y;         // gan gia tri y vao x
    *y = temp;       // gan temp vao y
}

int main() {
    int a = 5;
    int b = 10;

    printf("Truoc khi hoan doi: a = %d, b = %d\n", a, b);

    swap(&a, &b);  // truyen dia chi cua a va b

    printf("Sau khi hoan doi:   a = %d, b = %d\n", a, b);

    return 0;
}

