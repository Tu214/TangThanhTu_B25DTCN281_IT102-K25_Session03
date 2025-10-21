#include <stdio.h>

int main() {
    float diemToan, diemVan, diemAnh;
    float tongDiem, diemTrungBinh;

    printf("Nhap vao diem Toan: ");
    scanf("%f", &diemToan);

    printf("Nhap vao diem Van: ");
    scanf("%f", &diemVan);

    printf("Nhap vao diem Anh: ");
    scanf("%f", &diemAnh);

    tongDiem = diemToan + diemVan + diemAnh;
    diemTrungBinh = tongDiem / 3.0; 

    printf("Tong diem: %.2f\n", tongDiem);
    printf("Diem trung binh: %.2f\n", diemTrungBinh);

    return 0;
}
