#include<stdio.h>

int main()
{
    char arr[5];
    int  i, vowelcount=0;

    printf(" enter the characters of the array");

    for(i=0;i<5;i++){
    scanf("%c",&arr[i]);
    }

    for(i=0;i<5;i++){
        if(arr[i]== 'a'||arr[i]== 'e'||arr[i]== 'i'||arr[i]== 'o'||arr[i]== 'u')
        vowelcount++;
    }

        printf("count of vowels in the array is %d",vowelcount);
    return 0;
}