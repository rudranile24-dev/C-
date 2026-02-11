#include<stdio.h>


int main() {
    int a, b, c;

    printf("Enter three numbers : ");
    scanf("%d%d%d",&a,&b,&c);

    if(a>b && c>b)
    printf("b is smallest = %d",b);

   else if(b>a && c>a)
    printf("a is smallest = %d",a);

    if(a>c && b>c)
    printf("c is smallest = %d",c);
    return 0;
}


   
    