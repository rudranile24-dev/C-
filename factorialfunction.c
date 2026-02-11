#include<stdio.h>

long factorial(int n);

int main()
{
    int n;
    printf("enter the number");
    scanf("%d",&n);

    if(n<0){
        printf("factorial of negative number does not exist\n");
    }else{
    printf("factorial of %d = %ld\n",n, factorial(n));
}
return 0;
}

long factorial(int n){
    if(n==0|| n==1){
        return 1;
} else{
    return n* factorial(n-1);
 }
 
}


    