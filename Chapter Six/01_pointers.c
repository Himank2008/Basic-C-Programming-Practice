#include <stdio.h>

int main(){
	int i=72;
	int* j=&i; // j is a pointer pointing to i.
	printf("The Address of i is %p\n",&i);     // %p is for pointer and %u for unsigned integer .
	printf("The Address of i is %p\n",j);
	printf("The value at address j is %d.\n",*j);
	printf("The value at address j is %d.\n",*(&i));
	return 0;
}
