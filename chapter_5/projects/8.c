#include<stdio.h>
int main(){
	int one, two, three, four, five, six, seven, eight;
	//all departure time in minutes
	one = 8*60;
	two = 9*60 + 43;
	three = 11*60 + 19;
	four = 12*60 + 47;
	five = 14*60;
	six = 15*60 + 45;
	seven = 19*60;
	eight = 21*60 + 45;
	int h, m, time;
	printf("Enter a 24hr time : ");
	scanf("%d :%d", &h, &m);
	//converted input-time in minutes
	time = h*60 + m;

	//if-statements for choosing
	//in-b/w which departure time-pairs
	if (time < one){printf("closest departure time is 8:00am, arriving at 10:16am");}
	else if ((time >= one) && (time < two)){printf("closest departure time is 9:43am, arriving at 11:52am");}
	else if ((time >= two) && (time < three)){printf("closest departure time is 11:19am, arriving at 1:31pm");}
	else if ((time >= three) && (time < four)){printf("closest departure time is 12:47pm, arriving at 3:00pm");}
	else if ((time >= four) && (time < five)){printf("closest departure time is 2:00pm, arriving at 4:08pm");}
	else if ((time >= five) && (time < six)){printf("closest departure time is 3:45pm, arriving at 5:55pm");}
	else if ((time >= six) && (time < seven)){printf("closest departure time is 7:00pm, arriving at 9:20pm");}
	else if ((time >= seven) && (time <= eight)){printf("closest departure time is 9:45pm, arriving at 11:58pm");}
	else {printf("come back tomorrow, before 8:00am");}

	return 0;
}
