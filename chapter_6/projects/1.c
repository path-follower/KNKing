#include<stdio.h>
int main(){
	float value1 = 0;
	float value2 = 0;
	printf("enter 0 or negative number to print\n");
	printf("the biggerst number entered yet : \n");
	do{
		printf("enter a number : ");
		scanf("%f", &value2);
		if (value2 > value1){
			value1 = value2;
		}
	}
	while (value2 > 0);
	printf("the biggest number entered yet is : %f\n", value1);

	return 0;
}
