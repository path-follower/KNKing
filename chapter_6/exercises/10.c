#include<stdio.h>
int main(){
	printf("this program only allows ages 17, 18, 19, 20, 21\n");
	printf("enter your age : ");
	int n;
	scanf("%d", &n);
	switch (n){
		case 17 : printf("teen\n");break;
		case 18 : printf("teen\n");break;
		case 19 : printf("teen\n");break;
		case 20 : goto case21;
	}
		case21 : printf("not teen\n");

	return 0;
}
