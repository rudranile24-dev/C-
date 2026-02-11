//write a program in c to swap numbers using call by reference

#include<stdio.h>

void swap(int *p, int *q)
{ int temp;
    temp = *p;
    *p = *q;
    *q = temp;
}
int main()
{
int a, b, temp;
printf("enter any two numbers");
scanf("%d%d",&a,&b);

printf("\nbefore swap");
printf("a=%d b=%d", a, b);

swap(&a,&b);
printf("\nafter swap");
printf("a=%d b=%d", a, b);


}