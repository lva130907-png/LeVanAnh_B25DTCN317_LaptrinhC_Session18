#include <stdio.h>

// la ham them phan tu moi vao mangg
void themPhanTu(int *arr, int *n, int giatri, int vitri) {
    // doi cac phan tu ben phai sang mot vi tri nhe
    for (int i = *n; i > vitri; i--) {
        arr[i] = arr[i - 1];
    }

    arr[vitri] = giatri;  // gan gia tri moi vao vi tri can chen
    (*n)++;               // tang so luong phan tu len
}

int main() {
    int a[100] = {2, 4, 6, 8, 10}; // day la mang ban dau
    int n = 5;                     // so lg phan tu hien co la 5

    printf("Mang ban dau:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    // them gia tri 99 vao vi tri 2 (chi so 1)
    themPhanTu(a, &n, 99, 2);

    printf("Mang sau khi them:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}


