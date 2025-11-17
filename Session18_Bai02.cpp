#include <stdio.h>

// ham hoan doi gia tri cua hai bien qua con tro
void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
	//khai bao hai bien a va b 
    int a = 5; 
    int b = 10;

    printf("Truoc khi hoan doi:\n");
    printf("a = %d, b = %d\n", a, b);

    // goi ham swap va truyen dia chi cua a va b
    swap(&a, &b);

    printf("Sau khi hoan doi:\n");
    printf("a = %d, b = %d\n", a, b);

    return 0;
}


