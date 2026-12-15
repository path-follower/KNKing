#include<stdio.h>
int main(){
	int n;
	printf("enter the speed of the wind in knots : ");
	scanf("%d", &n);
	
	if (n < 1){
		printf("calm\n");
	}
	else if ((n >= 1) && (n <= 3)){
		printf("light air\n");
	}
	else if ((n >= 4) && (n <= 27)){
		printf("breeze\n");
	}
	else if ((n >= 28) && (n <= 47)){
		printf("gale\n");
	}
	else if ((n >= 48) && (n <= 63)){
		printf("storm\n");
	}
	else {
		printf("hurricane\n");
	}

	return 0;
}
