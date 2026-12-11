//doing \t arranges neatly into columns
//no need to do \b to arrange myself
#include<stdio.h>
int main(){
	int itemNum;
	float unitPri;
	int dd, mm, yyyy;
	printf("Enter item number : ");
	scanf("%d", &itemNum);
	printf("Enter unit price : ");
	scanf("%f", &unitPri);
	printf("Enter purchase date (mm/dd/yyyy): ");
	scanf("%d/%d/%d", &mm, &dd, &yyyy);
	printf("Item\tUnit\tPurchase\n");
	printf("    \tPrice\tDate\n");
	printf("%d\t%.2f\t%2.2d/%2.2d/%2.2d\n", itemNum, unitPri, mm, dd, yyyy);
	return 0;
}

