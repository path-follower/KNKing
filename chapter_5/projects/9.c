#include<stdio.h>
int main(){
	int d1, m1, y1;
	int d2, m2, y2;

	printf("enter the first date : ");
	scanf("%d / %d / %d", &d1, &m1, &y1);
	printf("enter the second date : ");
	scanf("%d / %d / %d", &d2, &m2, &y2);

	if (y1 > y2){
		printf("the closer date is %d/%d/%d\n", d1, m1, y1);
	}
	
	if (y2 > y1){
		printf("the closer date is %d/%d/%d\n", d2, m2, y2);
	}
	
	if (y1 == y2){
		if (m1 > m2){
			printf("the closer date is %d/%d/%d\n", d1, m1, y1);
		}

		if (m2 > m1){
			printf("the closer date is %d/%d/%d\n", d2, m2, y2);
		}

		if (m1 == m2){
			if (d1 > d2){
				printf("the closer date is %d/%d/%d\n", d1, m1, y1);
			}

			if (d2 > d1){
				printf("the closer date is %d/%d/%d\n", d2, m2, y2);
			}

			if (d2 == d1){
				printf("Both dates are on the same day, both are equally close\n");
			}
		}
	}
	return 0;
}
