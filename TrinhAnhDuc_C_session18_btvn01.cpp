#include <stdio.h>

int main() {
    int x = 10;        // bien nguyen thuy
    int *p = &x;       // con tro p tro den x

    printf("Gia tri cua x (in truc tiep): %d\n", x);
    printf("Dia chi cua x (dung &): %p\n", &x);

    printf("Gia tri cua x (thong qua con tro *p): %d\n", *p);
    printf("Dia chi cua x (thong qua con tro p): %p\n", p);

    return 0;
}

