#include <stdio.h>
int* sum(int a , int b){
	int s = a+b;
	int* ptr3 = &s;
	printf("The sum is %d.\n",s);
	return ptr3;
	}
	
float* avg(int a , int b){
	float c=(a+b)/2.0;
	float* ptr4 = &c;
	printf("The average is %f.\n",c);
	return ptr4;
	}
int main(){
	int x,y;
	int* ptr1;
	float*ptr2;
	
	printf("Enter The first number.\n");
	scanf("%d",&x);
	printf("Enter The second number.\n");
	scanf("%d",&y);
	
	sum(x,y);
	avg(x,y);
	printf("The address of sum is %p and of average is %p\n",ptr1,ptr2);
	
return 0;
}
