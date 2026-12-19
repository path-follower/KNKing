#include<stdio.h>
int main(){
	int a, b, c;
	printf("enter first number : ");
	scanf("%d", &a);
	printf("enter second number : ");
	scanf("%d", &b);
	do {
		c = a % b;
		a = b;
		b = c;
	} while (c > 0);
	int hcf = a;
	printf("the hcf is %d\n", hcf);
	return 0;
}
