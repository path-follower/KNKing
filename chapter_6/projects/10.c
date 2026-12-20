#include<stdio.h>
int main(){
	int d1, m1, y1;//1 means put 'earlier'
	int d2, m2, y2;//2 means put 'latest'
	int dr, mr, yr;//r means 'result'
	
	printf("this will print result if entered 0/0/0\n");
	printf("enter date : ");
	scanf("%d / %d / %d", &d1, &m1, &y1);
	do {
		printf("enter date : ");
		scanf("%d / %d / %d", &d2, &m2, &y2);
		//this is to see if which date is bigger, earlier or latest
		if (y1 < y2){dr = d1; mr = m1; yr = y1;}
		if (y2 < y1){dr = d2; mr = m2; yr = y2;}
		if (y1 == y2){
			if (m1 < m2){dr = d1; mr = m1; yr = y1;}
			if (m2 < m1){dr = d2; mr = m2; yr = y2;}
			if (m1 == m2){
				if (d1 < d2){dr = d1; mr = m1; yr = y1;}
				if (d2 < d1){dr = d2; mr = m2; yr = y2;}
				if (d2 == d1){dr = d2; mr = m2; yr = y2;}
			}
		}
	}while (!((d2 == 0)&&((m2 == 0)&&(y2 == 0))));
	printf("the earlier date is : %d/%d/%d\n", d1, m1, y1);
	return 0;
}

