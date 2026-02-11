#include<stdio.h>

int main()
{
    int x, n,fact =1;
    printf("enter any number");
    scanf("%d",&n);

    for(x=1;x<n;x++)
    {
        fact= fact* x;
    printf("factorial of %d is %d ",n,fact);
}

}
