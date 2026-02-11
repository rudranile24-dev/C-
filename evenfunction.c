#include<stdio.h>

int iseven(int n){
    if(n%2 ==0)
        {return 1;}
    else{
    return 0;}
}

int main()
{
    int n,i,f;

    printf("Enter any number\n");
    scanf("%d",&n);

    for(i=1;i<=n;i++){
    iseven(i);
        printf("%d\n",iseven(i));
    }
}