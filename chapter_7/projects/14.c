#include<stdio.h>
#include<math.h>
int main(){
	double x; double y = 1; double yNew = 0;
	double avg;
	int count = 0;
	printf("the number : ");
	scanf("%lf", &x);
	while (1){
		avg = x / y;
		yNew = (y + avg) / 2;

		if (fabs(y - yNew) > 0.00001f){
		y = yNew;
		count++;
		}
		else break;
	}
	printf("the square root is %lf\n", y);
	printf("the square root is %lf\n", yNew);
	printf("number of cycles this took %d. lol\n", count);
	return 0;
}
