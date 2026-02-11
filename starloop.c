
#include<stdio.h>

int main() 
{
    int i = 1, j;
    char ch = '*';
    for(i=1;i<5;i++)
    {
        for(j=1;j<i;j++){
        printf("%c",ch);
    }
    printf("\n");
}
}