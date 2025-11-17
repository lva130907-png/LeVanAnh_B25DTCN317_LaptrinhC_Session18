#include <stdio.h>

// la ham xoa phan tu tai vi tri vitri
void xoaPhanTu(int *arr, int *n, int vitri) {
    for (int i = vitri; i < *n - 1; i++) {
        arr[i] = arr[i + 1];    // don cac phan tu sang ben trai 
    }
    (*n)--; // giam so luong phan tu di
}

int main() {
    int a[100] = {3, 5, 7, 9, 11}; //mag 
    int n = 5; // so luong ptu hien co

    printf("Mang ban dau:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    // pahi xoaa phan tu tai vi tri 2 (phan tu so 7)
    xoaPhanTu(a, &n, 2);

    printf("Mang sau khi xoa:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}


