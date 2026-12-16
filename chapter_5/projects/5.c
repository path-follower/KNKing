#include<stdio.h>
int main(){
	float income, tax;
	printf("Please enter your income : ");
	scanf("%f", &income);

	if (income < 750.00f){
		tax = income / 100.00f;
	}
	else if ((income >= 750.00f) && (income < 2250.00f)){
		tax = 7.50f + (income * 2.00f / 100.00f);
	}
	else if ((income >= 2250.00f) && (income < 3750.00f)){
		tax = 37.50f + (income * 3.00f / 100.00f);
	}
	else if ((income >= 3750.00f) && (income < 5250.00f)){
		tax = 82.50f + (income * 4.00f / 100.00f);
	}
	else if ((income >= 5250.00f) && (income <= 7000.00f)){
		tax = 142.50f + (income * 5.00f / 100.00f);
	}
	else {
		tax = 230.00f + (income * 6.00f / 100.00f);
	}

	printf("the tax due is %.2f\n", tax);

	return 0;
}
