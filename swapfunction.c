#include<stdio.h>

int swap(int x, int y){
    int temp;
    temp =x;
    x = y;
    y = temp;
    printf("a = %d b = %d\n",x,y);
 
    return 0;
}

int main()
{
    int a,b;
    printf("enter the values of a and b");
    scanf("%d%d",&a,&b);

    printf("Before swapping\n");
    printf("a = %d b = %d\n",a,b);

    printf("After Swapping\n");
    
    swap(a,b);
}

