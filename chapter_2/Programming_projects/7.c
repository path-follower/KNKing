//damn?? am i going to simulate this % function ??
//note to the reader ::
//PLEASE READ THE HINT GIVEN BELOW THE QUESTION !!
//I ACCIDENTALLY SKIPPED IT, THIS TOOK ME 3 HOURS !!
#include<stdio.h>
int main(){
	int money, num20, num10, num5, num1;
	printf("enter the amount to display in 20/10/5/1 : ");
	scanf("%d", &money);

	num20 = money/20;
	printf("number of $20 bills : %d\n", num20);

	num10 = (money - 20*(num20))/10;
	printf("number of $10 bills : %d\n", num10);

	num5 = (money - 20*(num20) - 10*(num10))/5;
	printf("number of $10 bills : %d\n", num5);

	num1 = (money - 20*(num20) - 10*(num10) - 5*(num5))/1;
	printf("number of $1 bills : %d\n", num1);
	
	return 0;
}
