#include<stdio.h>

int main()
{
    int i, arr[5];

    printf("enter 5 integers\n");

    for(i=0;i<=4;i++){
        scanf("%d",&arr[i]);
    }
    printf("elements of array\n");
    for(i=0;i<=4;i++){
        printf("arr[%d] = %d\n",i,arr[i]);
    }
return 0;
    }
