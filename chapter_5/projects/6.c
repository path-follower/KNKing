#include<stdio.h>
int main(){
	int a, b, c, d, e, f, g, h, i, j, k, realCheck, firstSum, secondSum, total, remainder, check;
	printf("enter the upc number 12 digits : ");
	scanf("%1d%1d%1d%1d%1d%1d%1d%1d%1d%1d%1d%1d", &a, &b, &c, &d, &e, &f, &g, &h, &i, &j, &k, &realCheck);
	firstSum = a + c + e + g + i + k;
	secondSum = b + d + f + h + j;
	total = (3 * firstSum) + secondSum;
	total = total - 1;
	remainder = total % 10;
	check = 9 - remainder;

	if (check == realCheck){
		printf("upc is VALID af\n");
	}
	else{
		printf("NOT VALID\n");
	}
	return 0;
}
