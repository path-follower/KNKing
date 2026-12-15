#include<stdio.h>
int main(){
	float commission, shareNumber, sharePrice, rivalcommission;

	printf("enter number of shares : ");
	scanf("%f", &shareNumber);
	printf("enter price of each share : ");
	scanf("%f", &sharePrice);
	
	if (shareNumber*sharePrice < 2500.00f)
		commission = 30.00f + .017f * shareNumber*sharePrice;
	else if (shareNumber*sharePrice < 6250.00f)
		commission = 56.00f + .0066f * shareNumber*sharePrice;
	else if (shareNumber*sharePrice < 20000.00f)
		commission = 76.00f + .0034f * shareNumber*sharePrice;
	return 0;
}
