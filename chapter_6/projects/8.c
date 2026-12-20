#include<stdio.h>
int main(){
	int n;
	int thirtyone;
	printf("1 for monday, 2 for tuesday, 3 for wednesday, 4 for thursday\n");
	printf("5 for friday, 6 for saturday, 7 for sunday.\n");
choose1to7 :printf("Choose which day your month starts!! :- ");
	scanf("%d", &n);
	if (!((n >= 1) && (n <= 7))){
		printf("you have to choose between 1 and 7 only !!!\n");
		goto choose1to7;
	}
choose1or0 : printf("Should you calendar have 31st?? (1 for yes, 0 for no) :- ");
	scanf("%d", &thirtyone);
	if (!((thirtyone == 1) || (thirtyone == 0))){
		printf("you have to choose between 1 and 0 only !!!\n");
		goto choose1or0;
	}

	printf("Mon\tTue\tWed\tThu\tFri\tSat\tSun\n");
	for (int i = 1; i < n; ++i){printf("\t");}
	for (int i = 1; i <= (8 - n); ++i){printf("%d\t", i);} printf("\n");
	for (int i = (9 - n); i <= (15 - n); ++i){printf("%d\t", i);} printf("\n");
	for (int i = (16 - n); i <= (22 - n); ++i){printf("%d\t", i);} printf("\n");
	for (int i = (23 - n); i <= (29 - n); ++i){printf("%d\t", i);} printf("\n");
	for (int i = (30 - n); i <= 30; ++i){printf("%d\t", i);} 
	if (thirtyone == 1){printf("%d", 31);}
	printf("\n");
	return 0;
}
