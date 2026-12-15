#include<stdio.h>
int main(){
	int n;
	printf("enter the area code : ");
	scanf("%d", &n);
	switch(n){
		case 229: printf("Albany\n");
			  break;
		case 404: case 470: case 678: case 770:
		          printf("Atlanta\n");
		          break;
		case 478: printf("Macon\n");
			  break;
		case 706: case 762: printf("Columbus\n");
			  break;
		case 912: printf("Savannah\n");
			  break;
		default:  printf("Area code not recognised.\n");
	}
	return 0;
}
