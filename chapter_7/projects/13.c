#include<stdio.h>
int main(void){
	printf("enter your sentence : ");
	char input; char buffer;
	float wordCount = 0; float letterCount = 0;
	buffer = ' ';
	do {
		scanf("%c", &input);
		if ((buffer == ' ')&&(input != ' '))
			{wordCount++;}
		buffer = input;
		if ((input != ' ')&&(input != '\n'))
			{letterCount++;}
	} while (input != '\n');
	printf("number of words : %.1f\n", wordCount);
	printf("number of letters : %.1f\n", letterCount);
	printf("average length of word : %.1f\n", letterCount/wordCount);
	return 0;
}
