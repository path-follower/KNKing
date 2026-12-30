#include<stdio.h>
int main(){
	char a;
	char b;
	do {
		scanf("%c", &a);
		if (a != ' ') {
			b = a;
			break;
		}
	} while (a != '\n');

	do {
		scanf("%c", &a);
		if (a == ' ') break;
	} while (a != '\n');

	do {
		scanf("%c", &a);
		if ((a != ' ') && (a != '\n')) {
			printf("%c", a);
		}
	} while (a != '\n');

	printf(", ");
	printf("%c", b);
	printf(".\n");
	return 0;
}
