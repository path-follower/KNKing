#include<stdio.h>
int main(){
	char c = 3;
	//wow this is legal!!!
	c = 2 * c - 1;
	printf("%c", c);
	return 0;
}
