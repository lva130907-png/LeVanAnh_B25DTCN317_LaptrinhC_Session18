#include <stdio.h>

// day la ham tinh tong hai so nguyen qua con tro
void tinhTong(int *x, int *y, int *ketqua) {
    *ketqua = *x + *y;
}

int main() {
	//khai bao 2 bien so nguyen bat ki
    int a = 15;   
    int b = 9;
    int kq = 0;   //day la bien ket qua

    // goi ham tinh tong ra
    tinhTong(&a, &b, &kq); //(truyen dia chi cac bien vao ham)
    
    //in kq ra
    printf("Tong cua %d va %d la: %d\n", a, b, kq);

    return 0;
}


