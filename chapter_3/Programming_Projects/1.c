//the catch of this question was that 
//to display 02, even if only 2 is entered
//it's done by 2.2
//meaning MINIMUM 2 spaces to be made
//and minimum 2 digits must be there
#include<stdio.h>
int main(){
	int mm, dd, yyyy;
	printf("Enter the date (mm/dd/yyyy): ");
	scanf("%d/%d/%d", &mm, &dd, &yyyy);
	printf("You entered the date %2.2d%2.2d%2.2d", yyyy, mm, dd);
	return 0;
}
