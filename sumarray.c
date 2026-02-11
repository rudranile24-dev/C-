#include<stdio.h>

int main()
{
    int no[5], sum= 0, i;
    printf("Enter 5 numbers");

    for(i=0;i<5;i++){
        scanf("%d",&no[i]);

    }
    for(i=0;i<5;i++)
        sum = sum + no[i];
    printf("Sum of all elements = %d ",sum);
return 0;

}