#include<stdio.h>
int main(){
	int h, m;
	char ch;
	printf("enter the time in 12 hour format : ");
	scanf("%d : %d %c", &h, &m, &ch);
	switch (ch){
		case 'A' : case 'a' :{
			if (h == 12){printf("the time in 24 hour format is %.2d:%.2d", 0, m);}
			else {printf("the time in 24 hour format is %.2d:%.2d", h, m);}
			break;
			}
		case 'P' : case 'p' :{
			if (h == 12){printf("the time in 24 hour format is %.2d:%.2d", 12, m);}
			else {printf("the time in 24 hour format is %d:%d", h + 12, m);}
			break;
			}
		default : printf("enter the correct am/pm");break;
	}
	printf("\n");
	return 0;
}
