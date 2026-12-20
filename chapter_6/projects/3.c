#include<stdio.h>
int main(){
	int a, b, c, hcf;
	int numer, denom;
	printf("enter the fraction you wanna simplify : ");
	scanf("%d / %d", &numer, &denom);

	//taking out hcf of the numer and denom
	a = numer;
	b = denom;

	//the hcf calculator, req => a, b.
	do {
		c = a % b;
		a = b;
		b = c;
	} while (c > 0);
	hcf = a;

	//printing changed numer and denom
	numer /= hcf;
	denom /= hcf;
	printf("simplified fraction is %d/%d \n", numer, denom);
	return 0;
}

