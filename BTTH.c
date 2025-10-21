#include<stdio.h>
#include<math.h>
int main(){
	int a, b;
	float s, s1, s2;
	
	printf("nhap so a = ");
	scanf("%d", &a);
	
	printf("nhap so b = ");
	scanf("%d", &b);
	
	s =((sqrt(a * a + b * b)) / (a + b)) + ((sqrt(a)+sqrt(b)) / (a * b));
	
	printf("s = %.2f", s);
}
