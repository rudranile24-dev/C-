#include<stdio.h>

int main()
{
    int i, arr[5], sum = 0;
printf("enter the emlements of array\n");
for(i=0;i<=4;i++){
    scanf("%d",&arr[i]);}
printf(" sum of array is\n");
    for(i=0;i<5;i++){
sum = sum + arr[i];}

printf(" %d",sum);
return 0;


}