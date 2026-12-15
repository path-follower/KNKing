#include<stdio.h>
int main(){
	int h, m;
	printf("enter the time of 24h format,\n");
	printf("i will make it in 12h format : ");
	scanf("%d : %d", &h, &m);
	if(m > 60){printf("enter proper minutes!!\n");}
        else if((h >= 00) && (h < 12)){printf("the time in 12h format is %2.2d:%2.2d AM\n", h, m);}
	else if((h >= 12) && (h < 13)){printf("the time in 12h format is %2.2d:%2.2d PM\n", h, m);}
	else if((h >= 13) && (h <= 24)){ 
		h = h - 12;
		printf("the time in 12h format is %2.2d:%2.2d PM\n", h, m);
	}
	else {printf("please enter a proper 24h time.\n");}
	return 0;
}
