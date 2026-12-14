#include<stdio.h>
int main(){
	int n;
	printf("enter 3 digit number : ");
	scanf("%d", &n);
	int firstDig = ((n % 100) % 10);
	int secondDig = ((n % 100) / 10);
	int thirdDig = (n / 100);
	printf("%d%d%d", firstDig, secondDig, thirdDig);
	printf("\n");
	return 0;
}
