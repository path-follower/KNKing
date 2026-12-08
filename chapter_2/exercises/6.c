#include<stdio.h>
int main(){
	//nothing wrong "technically"
	//but can be confused for '_' 
	int current__balance = 55;
	printf("%d\n", current__balance);
	return 0;
}
