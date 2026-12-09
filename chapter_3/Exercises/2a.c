//"left justified means to put a negative sign"
//pushes the number on the left side,
//side effect is that spaces are on the right
#include<stdio.h>
int main(){
	float x = 7.8;
	printf("%-8.1e", x);
	return 0;
}
