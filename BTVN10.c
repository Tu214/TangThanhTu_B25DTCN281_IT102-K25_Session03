#include <stdio.h>
#include <math.h> 

int main() {
    int a, b;
    double S; 

    printf("Nhap a = ");
    scanf("%d", &a);

    printf("Nhap b = ");
    scanf("%d", &b);

    double part1 = sqrt(a + sqrt(b + 1));
    double part2 = sqrt(b + sqrt(a*a + b*b));

    S = part1 + part2;

    printf("S = %.2f\n", S);

    return 0;
}
