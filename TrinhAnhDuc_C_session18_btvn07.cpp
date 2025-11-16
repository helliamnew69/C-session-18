#include <stdio.h>

// Ham tim kiem phan tu trong mang
int tim_kiem(int *arr, int size, int gia_tri) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == gia_tri) {
            return i;   // tra ve vi tri tim thay
        }
    }
    return -1; // khong tim thay
}

int main() {
    int mang[] = {1, 2, 4, 5, 6, 7};
    int size = sizeof(mang) / sizeof(mang[0]);

    int can_tim = 7;

    int vi_tri = tim_kiem(mang, size, can_tim);

    printf("%d", vi_tri);

    return 0;
}

