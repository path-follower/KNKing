#include<stdio.h>
int main(){
	int answer;
	int input;
	printf("enter the number : ");
	scanf("%d", &input);
	answer = input;
	while(input > 1){
		answer = answer * (input - 1);
		input--;
	}
	printf("the answer is : %d\n", answer);
	return 0;
}
