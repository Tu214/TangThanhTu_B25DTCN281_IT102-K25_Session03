#include<stdio.h>

int main(){
	float celsius, fahrenheit;
	printf("nhap nhiet do (do c): ");
	scanf("%f", &celsius);
	fahrenheit = (celsius * 9.0/ 5.0 + 32);
	printf(" %.2f do c = %.2f do f\n",celsius, fahrenheit );
	return 0;
}
