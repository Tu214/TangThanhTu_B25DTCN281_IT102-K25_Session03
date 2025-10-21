#include <stdio.h>

int main() {
    float canhDay, chieuCao;
    float dienTich;

    printf("Nhap vao do dai canh day: ");
    scanf("%f", &canhDay);

    printf("Nhap vao chieu cao: ");
    scanf("%f", &chieuCao);

    dienTich = (canhDay * chieuCao) / 2.0;

    printf("Dien tich tam giac la: %.2f\n", dienTich);

    return 0;
}
