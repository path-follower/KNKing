#include<stdio.h>
int main(){
	int i;
	i = 1;
	while (i <= 128){
		printf("%d\n", i);
		i *= 2;
	}
	printf("%d\n", i);
	return 0;
}
