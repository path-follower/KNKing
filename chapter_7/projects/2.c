#include<stdio.h>
int main(){
	long int i = 1;
	int n;
	printf("I WILL PRINT THE TABLES OF SQUARES UPTO \"n\"\n");
	printf("the n is : ");
	scanf("%d", &n);
	char ch;
	while ((ch = getchar()) != '\n' && ch != EOF)
		;
	for (int a = 1; a <= n; a++){
		if ((i % 24) == 0){
			printf("press Enter to continue\n");
			getchar();
			}
		printf("%10ld%10ld\n", i, i * i);
		i++;
		}
	return 0;
}
