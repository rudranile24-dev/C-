#include<stdio.h>

int swap(int a, int b){
    int temp;
    temp = a;
    a = b;
    b= temp;
    printf("after swap a = %d b = %d\n", a, b);
    return 0;
    
}

int main()
{
   int a=10, b = 20 ;

    printf("before swap a = %d b = %d\n",a,b);
    swap(a,b);
    
}