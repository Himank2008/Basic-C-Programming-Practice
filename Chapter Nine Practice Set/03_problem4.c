#include<stdio.h>

struct employee
{
    int salary;
    float score;
};

int main (){
   struct employee e1;
   struct employee* ptr1 =&e1;
   ptr1->salary = 56;
   ptr1->score = 25.76;
   printf("The value of salary is %d and the value of score is %f\n",ptr1->salary,ptr1->score);
   
    
    return 0;
}