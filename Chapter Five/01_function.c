#include <stdio.h>

// Function Prototype

int sum(int,int);


// Function Definition
int sum(int x,int y){
	printf("The Sum is %d\n",x+y);
	return x+y;
	}
int main(){
	int a = 1;
	int b = 2;
	
	//int c = a + b;
	//printf("The Sum is %d.\n",c);
	sum(a,b); //Function Call
	
	int a1 = 12;
	int b1 = 23;
	
	//int c1 = a1 + b1;
	//printf("The Sum is %d.\n",c1);
	sum(a1,b1);//Function Call
	
	int a2 = 18;
	int b2 = 28;
	sum(a2,b2); //Function Call
	
	//int c2 = a2 + b2;
	//printf("The Sum is %d.\n",c2);
	return 0;
}
