#include<stdio.h>
int main(){
	int a, b, c, d, e, f, g, h, i, j, k, firstSum, secondSum, total, remainder, check;
	printf("enter the upc number 11 digits : ");
	scanf("%1d%1d%1d%1d%1d%1d%1d%1d%1d%1d%1d", &a, &b, &c, &d, &e, &f, &g, &h, &i, &j, &k);
	firstSum = a + c + e + g + i + k;
	secondSum = b + d + f + h + j;
	total = (3 * firstSum) + secondSum;
	total = total - 1;
	remainder = total % 10;
	check = 9 - remainder;
	printf("the check digit is %d\n", check);
	return 0;
}
