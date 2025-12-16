#include <stdio.h>

float c2f(float);

float c2f(float c){
	return 1.8*c+32;
	
}
int main(){
float d,c;

	printf("Enter the Temperture in celsius.\n");
	scanf("%f",&c);
	d=c2f(c);
	printf("The temperature in farhenheit is %f.\n",d);
	
	return 0;
}
