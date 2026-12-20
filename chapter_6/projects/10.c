#include<stdio.h>
int main(){
	int d1, m1, y1;//1 means put 'earlier'
	int d2, m2, y2;//2 means put 'latest'
	int dr, mr, yr;//r means 'result'
		       //i could've just put the values directly in the d1, m1, y1 and
		       //printed it, but that would ERASE the value of the 2nd earliest
		       //which was ultimately, the final answer
	//so, d2/m2/y2 gets the input, which gets checked by the loop
	// dr/mr/yr gets the earliest input, which defaults to 0/0/0
	// d1/m1/y1 gets the second earliest input, which is the actual answerl....damnnn
	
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
	//major bug was the earliest date was coming 0/0/0
	//so to print the "earlier date", i needed to print the second earliest date
	//which was stored in d1, m1, y1 (the loser of the comparision)
	printf("the earlier date is : %d/%d/%d\n", d1, m1, y1);
	return 0;
}

