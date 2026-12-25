#include<stdio.h>
int main(){
	int first, second, third;
	printf("Enter phone number [(xxx) xxx-xxxx]: ");
	scanf("(%d) %d-%d", &frst, &second, &third);
	printf("You entered : %d.%d.%d\n", first, second, third);
	return 0;a
}
