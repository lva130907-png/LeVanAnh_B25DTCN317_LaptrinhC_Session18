#include <stdio.h>

// day la ham cap nhat phan tu trong mang
void capNhat(int *arr, int vitri, int giatri_moi) {
    arr[vitri] = giatri_moi;
}

int main() {
    int a[] = {4, 8, 12, 16, 20};   // dua ra mang bat ky
    int n = 5;                      // la so phan tu

    printf("Mang ban dau:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    // phai cap nhat phan tu thu 2 (chi so 1) thanh gia tri 99
    capNhat(a, 1, 99);
    
    // xong r in thoi
    printf("Mang sau khi cap nhat:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}


