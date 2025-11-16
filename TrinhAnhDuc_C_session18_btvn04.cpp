#include <stdio.h>

// Ham in tat ca phan tu cua mang su dung con tro
void in_mang(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", *(arr + i));  // arr[i] == *(arr + i)
    }
    printf("\n");
}

int main() {
    int mang[] = {5, 10, 15, 20, 25};
    int kich_thuoc = sizeof(mang) / sizeof(mang[0]);

    // Goi ham de in mang
    in_mang(mang, kich_thuoc);

    return 0;
}

