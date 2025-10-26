#include <stdio.h>

int main () {
	float Celsius;
	float Fahrenheit;
	printf("nhiet do Celsius: ");
	scanf("%f" , &Celsius);
	
	Fahrenheit = Celsius * 9/5 +32;
	printf("Fahrenheit = %.2f\n",Fahrenheit);
	
	return 0;
}
