#include <stdio.h>

// la ham in tat ca phan tu cua mang thong qua con tro :>
void inMang(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int main() {
	//khai bao va gan gia tri cho mang bat ki
    int a[] = {15,13,9,20,11};  
    int n = 5;                   // day la so phan tu cua mang

    printf("Cac phan tu trong mang la:\n");
    inMang(a, n);   // truyen mang vao ham

    return 0;
}


