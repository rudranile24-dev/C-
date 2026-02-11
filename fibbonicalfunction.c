#include<stdio.h>

int fib(int n){
    if(n==0)
    return 0; 
    else if(n == 1)
    return 1;
    else
    return fib(n-1) + fib(n-2);
 
}

int main()
{
    int n,m;
    printf("enter n");
    scanf("%d",&n);

    if(n<0){
        printf("Fibnacci of negative index is not defined\n");
    }else{
        int m= fib(n);
        printf("Fibonaaci number F(%d) = %d\n",n,m);
    }
return 0;

}
