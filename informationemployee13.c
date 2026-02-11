//Write a program t o store information o f employee using structure compile time Initialization


#include<stdio.h>
#include <string.h>
struct employee
{
int id;
char name[50];
int salary;
};
int main()
{

                    //Initializing member variables, e 1 & e2 are structure variables
struct employee e1 = {201, "Abhishek Singh", 50000};
struct employee e2 = {202, "Maya Sharma", 80000};
                    //printing first employee information
printf("Information o f employees\n");
printf("Employee id: %d\n",e1.id);
printf("Employee name : %s\n",e1.name);
printf("Employee salary : %d \n",e1.salary);
printf("*************");


                    //printing second employee information
printf("\nEmployee id : %d\n", e2.id);
printf("Employee name : %s\n", e2.name);
printf("Employee salary : %d\n", e2.salary);
return 0;
}