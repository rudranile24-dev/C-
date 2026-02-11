#include<stdio.h>

int main()
{
    char arr[10];
    int i, cnt=0;

    printf("enter a character");
    for(i=0;i<10;i++)
    scanf("%c", &arr[i]);
    for(i=0;i<10;i++){
    if(arr[i]== 'a'||arr[i]== 'e'||arr[i]== 'i'||arr[i]== 'o'||arr[i]== 'u'){
        cnt++;
    }
}
printf("NO OF VOWELS ARE %d",cnt);

}