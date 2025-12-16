#include <stdio.h>

int returning(int* ptr){
printf("The value of ptr is %ls.\n",ptr);
printf("The value at ptr is %d.\n",*ptr);}
int main(){
	int i = 2;
	int* ptr = &i;
	printf("The address of i is %p.\n",&i);
	returning(ptr);
return 0;
}
