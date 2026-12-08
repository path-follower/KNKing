#include<stdio.h>
// using ".2" in between the %f
int main(){
	float principal;
	printf("enter the money amount : ");
	scanf("%f", &principal);
	printf("the amount with tax : %.2f\n", principal * 105.00f/100.00f );
	return 0;
}
