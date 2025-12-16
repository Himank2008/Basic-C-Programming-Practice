#include <stdio.h>

int strlen(const char *str)
{
    if (*str == '\0')
    {
        return 0;
    }
    return 1 + strlen(str + 1);
}

int main()
{
    printf("Enter the string.\n");
    char str[100];
    scanf("%s", str);
    printf("Length of the string is %d.\n", strlen(str));
    return 0;
}