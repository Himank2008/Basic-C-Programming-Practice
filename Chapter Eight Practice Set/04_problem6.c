#include <stdio.h>
#include <string.h>
int main(){

	char str[]="Mera pizza la last slice ghar pe hai";
	for (int i = 0;i< strlen(str);i++){
	str[i] = str[i]+1;
	}
	printf("%s\n",str);
return 0;
}
