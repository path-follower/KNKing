//scanf stops immediately at 2 conditions :-
//1. whitespace ending
//2. non matching to its type
#include<stdio.h>
int main(){
	int i, j;
	float x;
	scanf("%d%f%d", &i, &x, &j);
	printf("%d\n", i);
	printf("%f\n", x);
	printf("%d\n", j);
	return 0;
}
