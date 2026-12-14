#include<stdio.h>
int main(){
	int n, a, b, c, d, e;
	printf("enter the digit b/w 0 and 32767 : ");
	scanf("%d", &n);
	a = n / (8*8*8*8);
	b = (n % (8*8*8*8)) / (8*8*8);
	c = ((n % (8*8*8*8)) % (8*8*8)) / (8*8);
	d = (((n % (8*8*8*8)) % (8*8*8)) % (8*8)) / (8);
	e = (((n % (8*8*8*8)) % (8*8*8)) % (8*8)) % (8);
	printf("the digit in octal is : %d%d%d%d%d", a, b, c, d, e);
	printf("\n");
	return 0;
}
