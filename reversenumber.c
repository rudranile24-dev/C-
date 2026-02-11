#include<stdio.h>

int main()
{
    int num,rev =0, remainder;

    printf("enter any number");
    scanf("%d",&num);

    while(num != 0){
        remainder = num%10;
        rev= rev * 10+ remainder;
        num = num/10;

    }
    printf("the reversed number is %d",rev);

    return 0;
}