#include <stdio.h>

int main(){

	char st[30];
	gets(st); // The entered string is stored in st!       No new line
	
	printf("%s",st);
	puts(st); // New line
	
return 0;
}
