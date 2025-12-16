#include <stdio.h>

int main(){
	int a = 5;
	int* ptr = &a;
	printf("The address of a is %p.\n",&a);
	printf("The address of a is %p.\n",ptr);
	ptr++;
	printf("The value of ptr is %p.\n",ptr);
	
	return 0;
}
