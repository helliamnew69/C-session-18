#include <stdio.h>

// Ham tinh tong hai so nguyen thong qua con tro
void tinh_tong(int *x, int *y, int *kq) {
    *kq = *x + *y;   // Luu ket qua vao bien kq thong qua con tro
}

int main() {
    int a = 7;
    int b = 12;
    int ket_qua = 0;

    // Goi ham tinh tong
    tinh_tong(&a, &b, &ket_qua);

    // In ket qua
    printf("Tong = %d\n", ket_qua);

    return 0;
}

