/*
Name: Mwangi Levis Muiruri
Reg no: PA106/G/28734/25
*/

#include <stdio.h>

int main(){
	
	float hours, grossPay, tax, netPay, rate;
	
	printf("Enter hours worked in a week: ");
	scanf("%f", &hours);
	
	printf("\nEnter hourly wage: ");
	scanf("%f", &rate);
	
	if(hours <= 40){grossPay= hours * rate;
	}
	else {grossPay=(40 * rate) + ((hours - 40) * rate * 1.5);
	}
	
	if(grossPay <= 600){tax = 0.15 * grossPay;
	}
	else{tax = 0.15 * 600 + (0.20 * (grossPay - 600));
	}
	
	netPay = grossPay - tax;
	
	printf("\nGross pay: %f ksh", grossPay);
	printf("\nTaxes: %f ksh", tax);
	printf("\nNet Pay: %f ksh\n", netPay);
	
	
	return 0;
}