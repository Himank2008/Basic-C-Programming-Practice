#include <stdio.h>
#include <string.h>

int main(){

	char st[]="Himank";
	char s1[56] = "Mayank";
	char s2[56] = " Sah";
	
	printf("%ld\n",strlen(st)); // strlen() gives the length of the string.
	char target[30];
	strcpy(target,st); // copy the string.
	printf("%s %s\n",st,target);
	
	strcat(s1,s2);
	printf("%s %s\n",s1,s2);
	
	int a= strcmp("far","joke"); // gives negative for dictonary
	int b= strcmp("joke","far"); // gives positive for dictonary
	int c = strcmp("far","far"); // gives 0 for same
	
	printf("%d  %d  %d",a,b,c);
	
return 0;
}
