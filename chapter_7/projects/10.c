#include<stdio.h>
int main(){
	int ch; 
	int counter = 0;
	printf("Enter a sentence : ");
	do {
		ch = getchar();
		switch (ch){
			case 'a' : case 'e' : case 'i' : case 'o' : case 'u' :
			counter++; break;
			default : break;
		}
	} while (ch != '\n');
	printf("the number of vowels are : %d\n", counter);
	return 0;
}
