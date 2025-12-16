#include <stdio.h>

int main(){
	int marks[90]; // Reserve space to store 90 integers.
	
	marks[0] = 45;
	marks[1] = 75;
	// We can go all the way to marks[89] from marks[0].
	printf("Marks 0 is %d and marks 1 is %d.\n",marks[0],marks[1]);
	
	return 0;
}
