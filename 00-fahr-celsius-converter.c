#include <stdio.h>

/*
print Fahrenheit-Celsius table
*/ 
main() {
	/* 1 means convert fahrenheit to celsius degree.
	   2 means convert celsius to fahrenheit degree. */
	int convertType = 1;
	
	float fahr, celsius;
	float mintemp, maxtemp, step;
	
	mintemp = 0.0;
	maxtemp = 300.0;
	step = 10.0;
	
	fahr = mintemp;
	celsius = mintemp;
	
	if (convertType == 1) {
		while(fahr <= maxtemp) {
			celsius = (5.0/9.0) * (fahr-32.0);
			printf(" %3.0f^oF convert to Celsius is: %6.1f^oC\n",fahr,celsius);
			fahr = fahr + step;
		}
	} else if(convertType = 2) {
		while (celsius <= maxtemp) {
			fahr = celsius * 9.0 / 5.0 + 32.0;
			printf(" %3.0f^oC convert to Fahrenheit is: %6.1f^oF\n",celsius,fahr);
			celsius = celsius + step; 
		}
	}
	
}
