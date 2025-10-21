#include <stdio.h>

int main() {
    int n;
    int tempN;
    int d1, d2, d3, d4;
    int tong;

    printf("Nhap vao so nguyen co 4 chu so: ");
    scanf("%d", &n);

    tempN = n;


    d1 = tempN / 1000;
    d2 = (tempN / 100) % 10;
    d3 = (tempN / 10) % 10;
    d4 = tempN % 10;

    tong = d1 + d2 + d3 + d4;

    printf("Tong cac chu so cua %d la: %d\n", n, tong);

    return 0;
}
