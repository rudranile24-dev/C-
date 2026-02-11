#include<stdio.h>

int main()
{
    int arr[5], i, ecnt= 0, ocnt=0;

    printf("enter the elements of array\n");

    for(i=0;i<5;i++){
        scanf("%d",&arr[i]);
    }

    for(i=0;i<5;i++){
        if(arr[i] %2 == 0)
        ecnt++;
        else
        ocnt++;

    }
    printf("sum of even elements os array is %d\n",ecnt);
    printf("sum of odd elements of array is %d\n",ocnt);
    return 0;
    
}