#include<stdio.h>
int main(){
	int prefix, identi, code, number, digit;
	printf("Enter ISBN : ");
	scanf("%d-%d-%d-%d-%d", &prefix, &identi, &code, &number, &digit);
	printf("GSI prefix : %d\n", prefix);
	printf("Group Identifier : %d\n", identi);
	printf("Publisher code : %d\n", code);
	printf("Item number : %d\n", number);
	printf("Check digit : %d\n", digit);

	return 0;
}
