#include <stdio.h>

int series(int);

int series(int n){
	if (n==1 || n==2){
	return n-1;}
	return series(n-1)+series(n-2);
}
int main(){
	int n;
	printf("Enter the position.\n");
	scanf("%d",&n);
	printf("The value of fibonacci series at %d position is %d.\n",n,series(n));
	return 0;
}
