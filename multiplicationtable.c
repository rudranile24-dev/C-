#include <stdio.h>

int main() {
    int number, i;
    printf("enter a number");
    scanf("%d",&number);


    for(i=1;i<=10;i++)
    {number*i;
        printf("%d*%d=%d\n",number,i);
    }
    return 0;
}
   