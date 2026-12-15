#include<stdio.h>
int main(){
	int n;
	printf("Enter a number : ");
	scanf("%d", &n);
	if(((n >= 0)&&(n <= 9)) || ((n >= -9) && (n <= 0)))
		printf("single digit number\n");
	else if((n >= 10)&&(n <= 99) || ((n >= -99) && (n <= -10)))
		printf("double digit number\n");
	else if((n >= 100)&&(n <= 999) || ((n >= -999) && (n <= -100)))
		printf("triple digit number\n");
	else if((n >= 1000)&&(n <= 9999) || ((n >= -9999) && (n <= -1000)))
		printf("quadruple digit number\n");
	else
		printf("Please enter a number of 4 digits\n");
	return 0;
}
