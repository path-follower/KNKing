#include<stdio.h>
int main(){
	int i;//i for incrementer
	int n;//n for number input
	int a;
	printf("enter the number : ");
	scanf("%d", &n);
	for (i = 1; a <= n; ++i){
		a = i * i;
		if (a % 2 == 0){printf("%d\n", a);}
	}
	return 0;
}
