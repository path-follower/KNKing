#include<stdio.h>
int main(){
	int marks;
	printf("enter numerical grade : ");
	scanf("%d", &marks);
	if ((marks >= 0) && (marks <= 100)){
				
		//getting the digits from the 10's place
		marks = marks/10;

		switch (marks){
			case 0 : 
			case 1 :
			case 2 :
			case 3 :
			case 4 :
			case 5 :printf("F\n");break;
			case 6 :printf("D\n");break;
			case 7 :printf("C\n");break;
			case 8 :printf("B\n");break;
			case 9 :
			case 10 :printf("A\n");break;

		}
	}
	else {
		printf("enter a proper numerical grade\n");
	}
	return 0;
}
