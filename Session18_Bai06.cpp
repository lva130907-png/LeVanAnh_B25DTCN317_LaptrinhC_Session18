#include <stdio.h>

// day la ham de tim kiem phan tu trong mang theo con tro
int timKiem(int *arr, int n, int x) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {
            return i;  // tra ve vi tri tim thay
        }
    }
    return -1; // neu khong tim thay :<
}

int main() {
	//khai bao va gan gtri batki
    int a[] = {1, 2, 4, 5, 6, 7};
    int n = 6;
    int x = 7;
    
    int vitri = timKiem(a, n, x);

    printf("%d\n", vitri);

    return 0;
}


