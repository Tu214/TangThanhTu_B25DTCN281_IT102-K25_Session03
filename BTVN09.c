#include <stdio.h>

int main() {
    int n;
    double A; 

    printf("Nhap n (>1): ");
    scanf("%d", &n);

    if (n <= 1) {
        printf("Gia tri n phai lon hon 1 de tinh toan!\n");
        return 1;
    }

    double term1 = 1.0 / ((n - 1) * n);
    double term2 = 1.0 / (n * (n + 1));
    double term3 = 1.0 / ((n + 1) * (n + 2));

    A = term1 + term2 + term3;

    printf("A = %.5f\n", A);

    return 0;
}
