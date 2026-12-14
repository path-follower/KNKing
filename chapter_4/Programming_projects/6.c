#include<stdio.h>
int main(){
	int one, two, three, four, five, six, seven, eight, nine, ten, eleven, twelve;
	printf("enter the 12 digit number : ");
	scanf("%1d%1d%1d%1d%1d%1d%1d%1d%1d%1d%1d%1d", &one, &two, &three, &four, &five, &six, &seven, &eight, &nine, &ten, &eleven, &twelve);
	int firstSum = two + four + six + eight + ten + twelve;
	int secondSum = one + three + five + seven + nine + eleven;
	int total = (3 * firstSum) + secondSum;
	int newTotal = total - 1;
	int remainder = newTotal % 10;
	int check = 9 - remainder;
	printf("the check digit is %d\n", check);
	return 0;
}
