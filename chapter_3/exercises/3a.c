//well there's no diff between them (atleast in output)
#include<stdio.h>
int main(){
	int x;
	scanf("%d", &x);
	int y;
	scanf(" %d", &y);

	printf("%d\n", x);
	printf("%d\n", y);

	return 0;
}
