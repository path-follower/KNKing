#include<stdio.h>
//this header file contains tolower function
#include<ctype.h>
int main(){
	int ch, value;
	int total = 0;
	printf("Enter a word : ");
	do {
		ch = getchar();
		//using tolower function
		tolower(ch);		
		switch (ch){
			case 'a' : case 'e' : case 'i' : case 'l' :  
			case 'n' : case 'o' : case 'r' : case 's' :  
			case 't' : case 'u' : 
				value = 1; break;
			case 'd' : case 'g' :
				value = 2; break;
			case 'b' : case 'c' : case 'm' : case 'p' :
				value = 3; break;
			case 'f' : case 'h' : case 'v' : case 'w' :
			case 'y' :
				value = 4; break;
			case 'k' : 
				value = 5; break;
			case 'j' : case 'x' : 
				value = 8; break;
			case 'q' : case 'z' :
				value = 10; break;
			default : value = 0; break;
		}
		total = total + value;
	} while (ch != '\n');
	printf("Scrabble Value is %d\n", total);
	return 0;
}
