#include<stdio.h>
int main(){
	int a, b, c, d, minAvsB, maxAvsB, maxCvsD, minCvsD;
	int maxEnd, minEnd;
	printf("enter 4 integers seperated by commas\n");
	printf("i will tell you who is biggest and smallest\n");
	scanf("%d ,%d ,%d ,%d", &a, &b, &c, &d);

	if (a > b){
		maxAvsB = a;
		minAvsB = b;
	}
	else {
		maxAvsB = b;
		minAvsB = a;
	}

	if (c > d){
		maxCvsD = c;
		minCvsD = d;
	}
	else {
		maxCvsD = d;
		minCvsD = c;
	}

	if (maxAvsB > maxCvsD){
		maxEnd = maxAvsB;
	}
	else {
		maxEnd = maxCvsD;
	}

	if (minAvsB < minCvsD){
		minEnd = minAvsB;
	}
	else {
		minEnd = minCvsD;
	}

	printf("the largest number : %d\n",maxEnd);
	printf("the smallest number : %d\n",minEnd);

	
	return 0;
}
