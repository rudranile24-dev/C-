#include<stdio.h>

int main()
{
    int n , i, a = 0, b = 1, c;



    printf("enter number of terms");
    scanf("%d",&n);

    printf("FIBBONICAL SERIES\n");

    for(i=1;i<=n;i++){
    
    c = a+b;
    printf("%d\n",a);

    a=b;
    b=c;
    }
    return 0;

    
    
}