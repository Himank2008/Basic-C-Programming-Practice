#include <stdio.h>
int change(int);

int change(int i){
	return 10*i;
	}
int main(){
	int i;
	printf("Enter the number.\n");
	scanf("%d",&i);
	printf("The change is %d.\n",change(i));
	
return 0;
}
