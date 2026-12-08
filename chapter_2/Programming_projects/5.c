#include<stdio.h>
int main(){
	int x;
	int ans;
	printf("I will give you the value of \n");
	printf("3x5 + 2x4 - 5x3 - x2 + 7x - 6 \n");
	printf("enter the value of the variable : ");
	scanf("%d", &x);
	ans = 3*(x*x*x*x*x) + 2*(x*x*x*x) - 5*(x*x*x) - (x*x) + 7*(x) - 6;
	printf("%d\n", ans);

	return 0;
}
