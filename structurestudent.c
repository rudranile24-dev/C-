#include<stdio.h>

struct student{
    char name[20];
    int roll;
    float marks;

};
int main()
{
struct student s1 = { "rohan",111,11.1};

printf("NAME : %s\n ROLL: %d\n",s1.name,s1.roll);
return 0;
}