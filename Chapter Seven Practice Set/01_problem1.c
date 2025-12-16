#include <stdio.h>

int main(){
	int a[] = {1,2,3,4,5,6,7,8,9,10};
	int* ptr = a;
	
	printf("The value at address %p is %d.\n",ptr+2,*(ptr+2));
	 
	return 0;
}
