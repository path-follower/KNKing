#include<stdio.h>
int main(){
	char ch, a;
	printf("enter 'a' : ");
	while (1){
		ch = getchar();
		//first mistake is i used assignment (=) instead of equality(==)
		if (ch == 'a') break;
		//second mistake is i did \n, which stays in the "input buffer"
		//causing it to be printed again on the next 'getchar()' calling.
		else {
			printf("wrong letter!enter again : ");
			//drained everything of \n, after getchar is called
			while ((a = getchar()) != '\n' && a != EOF)
				;
		}
	}
	return 0;
}
