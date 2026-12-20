#include<stdio.h>
int main(){
	int n;
	printf("enter any number, i will reverse it : ");
	scanf("%d", &n);
	do {
		printf("%d", n % 10);
		n /= 10;
	} while (n > 0);
	printf("\n");

	return 0;
}
