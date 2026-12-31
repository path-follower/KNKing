#include<stdio.h>
int main(){
	printf("no operator precedence takes place here \n");
	printf("enter the expression : ");
	int box1; int box2; int exp; int value;
	scanf("%d", &box1);
	do {
		scanf("%c", &exp);
		if (exp == '\n')break;
		scanf("%d", &box2);
			switch (exp) {
				case '+' : value = box1 + box2; break;
				case '-' : value = box1 - box2; break;
				case '*' : value = box1 * box2; break;
				case '/' : value = box1 / box2; break;
			}
		box1 = value;
	} while (1);
	printf("the ans is %d\n", value);
	return 0;
}
