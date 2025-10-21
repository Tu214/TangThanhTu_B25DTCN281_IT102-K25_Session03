#include <stdio.h>

int main() {
    int n;
    int tempN;
    int soNghichDao = 0;
    int chuSo;

    printf("Nhap mot so nguyen co 4 chu so: ");
    scanf("%d", &n);

    tempN = n;

    while (tempN != 0) {
        chuSo = tempN % 10; 
        soNghichDao = soNghichDao * 10 + chuSo;
        tempN = tempN / 10; 
    }

    printf("So nghich dao la: %d\n", soNghichDao);

    return 0;
}
