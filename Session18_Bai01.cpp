#include <stdio.h>

int main() {
    int x = 10;       // bien kieu nguyen thuy
    int *p = &x;      // con tro tro den bien x
    //Cach lam:
    // 1. dung toan tu & de in dia chi cua bien
    printf("Gia tri cua x: %d\n", x);
    printf("Dia chi cua x (dung &x): %p\n", &x);

    // 2. dung con tro
    printf("Gia tri cua x (dung *p): %d\n", *p);
    printf("Dia chi cua x (dung p): %p\n", p);

    return 0;
}


