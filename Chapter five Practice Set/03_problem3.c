#include <stdio.h>

float gravity(float);

float gravity(float m){
	return 9.8*m;
}
int main(){
float m;
	printf("Enter the mass.\n");
	scanf("%f",&m);
	printf("The Force of Attraction is %f.\n",gravity(m));
	
	return 0;
}
