#include<stdio.h>
int main(){
	//int height = scanf("%d", &height);
	//do not do this shit
	
	int height = 10, length = 10, width = 10,volume;
	volume = height * length * width;
	printf("volume is %d\n", volume);
	printf("Dimensional weight is %d\n", (volume + 165)/ 166);

	return 0;
}
