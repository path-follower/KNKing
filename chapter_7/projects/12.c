#include<stdio.h>
int main(){
	printf("no operator precedence takes place here \n");
	printf("enter the expression : ");
	float box1; float box2; char exp; float value;
	scanf("%d", &box1);
	do {
		scanf("%c", &exp);
		if (exp == '\n')break;
		scanf("%f", &box2);
			switch (exp) {
				case '+' : value = box1 + box2; break;
				case '-' : value = box1 - box2; break;
				case '*' : value = box1 * box2; break;
				case '/' : value = box1 / box2; break;
			}
		box1 = value;
	} while (1);
	printf("the ans is %f\n", value);
	return 0;
}
