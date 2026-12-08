//monthly payment for 1st, 2nd & 3rd.
//need to be payed whole at year's end.
//6% yearly interest rate.
//made this easier for me XD hahaha.

#include<stdio.h>
int main(){
	float total_amount = 20000.00f;
	float yearly_interest_rate = 6.00f;
	float answer = (total_amount * (100 + yearly_interest_rate))/100; 
	float answerby12 = answer/12;
	float monthly_payment_req_1 = answerby12;
	float monthly_payment_req_2 = answerby12;
	float monthly_payment_req_3 = answerby12;

	monthly_payment_req_1 = total_amount
	return 0;
}
