#include<stdio.h>
int main(){
	int vol, rad;
	printf("enter the radiius : ");
	scanf("%d", &rad);
	vol = (4.0f/3.0f) * 3.14 * rad * rad * rad;
	printf("%d\n", vol);
	
	return 0;
}
