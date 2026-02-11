#include<stdio.h>

int main()
{
    char arr[5],i;

    printf("enter the characters of the array\n ");

    for(i=0;i<5;i++)
        scanf("%c",&arr[i]);
    for(i=0;i<5;i++)
        printf(" characters of character array are %c\n",arr[i]);
return 0;
}