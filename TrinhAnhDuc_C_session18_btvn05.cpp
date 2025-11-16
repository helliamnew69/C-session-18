#include <stdio.h>

// Ham cap nhat phan tu trong mang
void cap_nhat(int *arr, int vi_tri, int gia_tri_moi) {
    arr[vi_tri] = gia_tri_moi;   // cap nhat gia tri
}

int main() {
    int mang[] = {1, 2, 3, 4, 5};
    int size = sizeof(mang) / sizeof(mang[0]);

    // Cap nhat phan tu tai vi tri 2 (phan tu thu 3)
    cap_nhat(mang, 2, 99);

    // In mang sau khi cap nhat
    for (int i = 0; i < size; i++) {
        printf("%d ", mang[i]);
    }

    return 0;
}

