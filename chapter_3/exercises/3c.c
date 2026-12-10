#include<stdio.h>
int main(){
	float x;
	// giving a space after the %f makes the scanf search for a whitespace charac
	// and it stops searching for the whitespace only whenn...
	// another non whitespace character is pressed
	// [so basically scanf is an "allower" till non-equal char is pressed]
	scanf("%f ", &x);
	printf("%f", x);
	return 0;
}
