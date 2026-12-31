#include<stdio.h>
int main(void){
	printf("enter the sentence : ");
	//counting the words
	float spaces = 0; float words; char ch1;
	do {
		scanf("%c", &ch1);	
		if (ch1 == '\n'){break;}
		if (ch1 == ' '){
			spaces++;
		}
	} while (ch1 != '\n');
	words = spaces + 1;

	//counting the letters
	float letters = 0; char ch2;
	do {
		scanf("%c", &ch2);
		if (ch2 == '\n'){break;}
		if (ch2 != ' ') {
			letters++;
		}
	} while (ch2 != '\n');

	//taking out the avglength
	float avglength;
	avglength = letters / words;
	printf("the avg length of a word is : %.1f\n", avglength);
	return 0;
}
