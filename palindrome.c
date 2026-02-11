#include<stdio.h>

int main()
{
    int num,temp,rev = 0,remainder;

    printf("enter any number");
    scanf("%d",&num);

    temp = num;

    while(num !=0)
    {remainder = num % 10;
    rev = rev *10 + remainder;
    num = num/10;}

    if(num == temp)
        printf("given number is palindrome");
    else
        printf("given number is not a plaindrome");

    
    return 0;

}