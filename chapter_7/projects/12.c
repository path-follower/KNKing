#include<stdio.h>
int main(){
	printf("no operator precedence takes place here \n");
	printf("enter the expression : ");
	int box1; int box2; int exp; int value;
	scanf("%d", &box1);
	do {
		exp = getchar();
		scanf("%d", &box2);
//see		if ((box2 != '\n')&&(exp != '\n')) {
			switch (exp) {
				case '+' : value = box1 + box2; break;
				case '-' : value = box1 - box2; break;
				case '*' : value = box1 * box2; break;
				case '/' : value = box1 / box2; break;
			}
		}
		else break;
		box1 = value;
//see	} while ((box2 != '\n')&&(exp != '\n'));
	return 0;
}
