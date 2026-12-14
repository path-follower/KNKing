#include<stdio.h>
int main(){
	int n;
	printf("enter the  2 digit number to reverse the digits : ");
	scanf("%d", &n);
	int firstDigit = n % 10;
	int secondDigit = n / 10;
	printf("the reversed number : %d%d", firstDigit, secondDigit);
	printf("\n");
	return 0;
}
