#include<stdio.h>

int main()
{
    int n,cnt=2;
    printf("enter any number");
    scanf("%d",&n);

    for(cnt=2;cnt<n;cnt++)

    {if(n%cnt==0)
        printf("not prime");
        break;
         if(cnt == n)
    printf("prime");

    else
    printf("not prime");

}
}