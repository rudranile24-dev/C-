#include<stdio.h>

int main()
{ int i,n;

    printf("enter any number");
    scanf("%d",&n);

    for(i=1;i<=n;i++)
    {
        if(i%2 != 0)
        printf("%d is odd number\n",i);

    }
    return 0;

}