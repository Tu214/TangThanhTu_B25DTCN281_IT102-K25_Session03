#include<stdio.h>
#include<math.h>

int main(){
	float r, chuvi, dientich;
	printf("nhap ban kinh hinh tron r = ");
	scanf("%f", &r);
	chuvi = 2 * M_PI * r;
	dientich = M_PI * r * r ;
	printf("chu vi = %.2f\n", chuvi);
	printf("dien tich = %.2f\n", dientich);
	
	return 0;
}

