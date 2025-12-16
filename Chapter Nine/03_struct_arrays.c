#include <stdio.h>
struct employee
{
    int code; // This declares a new user defined data type!
    float salary;
    char name[10];
}; // Semi colon is important.

int main()
{
    struct employee facebook[100]; // an array of structures
    // we can access the data using :
    facebook[0].code = 100;
    facebook[1].code = 77;
    struct employee himank = {100,71.2,"Himank"};
    printf("%d %f %s",himank.code,himank.salary,himank.name);
    
     return 0;
}