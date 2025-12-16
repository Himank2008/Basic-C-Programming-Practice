/*https://www.ascii-code.com/
 */
#include <stdio.h>

int main()
{
    char ch = 's';
    printf("The character is %c.\n", ch);
    printf("The value of charcter is %d.\n", ch);
    if (ch >= 97 && ch <= 122)
    {
        printf("The character is lower case.\n");
    }
    else
    {
        printf("The character is not lowercase.\n");
    }
    return 0;
}