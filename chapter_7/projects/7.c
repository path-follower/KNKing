#include<stdio.h>
int main(){
	int num1, denom1, num2, denom2, result_num, result_denom;
	char ch;
	printf("enter the fractions in x/y format, with any of these operand bw them.\n");
	printf("(* / + -)\n");
	scanf(" %d / %d %c %d / %d", &num1, &denom1, &ch, &num2, &denom2);
	printf("the answer is = ");
	switch (ch) {
		case '+' : printf("%d/%d", (num1*denom2)+(num2*denom1), (denom1*denom2));break;
		case '-' : printf("%d/%d", (num1*denom2)-(num2*denom1), (denom1*denom2));break;
		case '*' : printf("%d/%d", (num1*num2), (denom1*denom2));break;
		case '/' : printf("%d/%d", (num1*denom2), (denom1*num2));break;
		default : printf("pls enter a normal operand man.");
	}
	printf("\n");
	return 0;
}

