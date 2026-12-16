#include<stdio.h>
int main(){
	int number;
	printf("Enter a two digit number : ");
	scanf("%d", &number);
	
	//prevention for stupid people
	if ((number < 10) || (number > 99)){
		printf("i said to enter a 2 digit number, jackass!!!\n");
	}
	
	//special cases
	if ((number >= 10) && (number <= 19)){
		switch (number){
			case 10 : printf("ten\n");break;
			case 11 : printf("eleven\n");break;
			case 12 : printf("twelve\n");break;
			case 13 : printf("thirteen\n");break;
			case 14 : printf("fourteen\n");break;
			case 15 : printf("fifteen\n");break;
			case 16 : printf("sixteen\n");break;
			case 17 : printf("seventeen\n");break;
			case 18 : printf("eighteen\n");break;
			case 19 : printf("nineteen\n");break;
		}
	
	}
	
	//actual magic
	if ((number >= 20) && (number <= 99)){
		int tens = number / 10;
		int ones = number % 10;

		switch (tens){
			case 2 : printf("twenty");break;
			case 3 : printf("thirty");break;
			case 4 : printf("forty");break;
			case 5 : printf("fifty");break;
			case 6 : printf("sixty");break;
			case 7 : printf("seventy");break;
			case 8 : printf("eighty");break;
			case 9 : printf("ninty");break;
		}

		switch (ones){
			case 1 : printf("-one\n");break;
			case 2 : printf("-two\n");break;
			case 3 : printf("-three\n");break;
			case 4 : printf("-four\n");break;
			case 5 : printf("-five\n");break;
			case 6 : printf("-six\n");break;
			case 7 : printf("-seven\n");break;
			case 8 : printf("-eight\n");break;
			case 9 : printf("-nine\n");break;
		}
	}

	return 0;
}
