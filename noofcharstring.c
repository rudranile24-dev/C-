#include<stdio.h>

int main(){
char str[50];
int length=0, i;

printf("enter string");
scanf("%s",&str);


for(i=0;str[i] != 0; i++){
    length++;
}
printf("charcters in string are %d",length);
return 0;



}