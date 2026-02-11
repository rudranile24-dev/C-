#include<stdio.h>

int main()
{
    int esum=0, osum=0, i, arr[5];
     
    printf("enter the elements of array");

    for(i=1;i<5;i++){
        scanf("%d",&arr[i]);

    }

    for(i=0;i<5;i++){
        if(arr[i] % 2 == 0)
        esum= esum+ arr[i];
        else
        osum = osum + arr[i];
}
    
    printf("sum of even elements of array is %d\n",esum);
    printf("sum of odd elements of array is %d\n",osum);

    return 0;


}