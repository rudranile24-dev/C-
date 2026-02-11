// Write a C program that accepts a single character from the user. The program must check if the character is a Vowel or a Consonant.



#include<stdio.h>
int main()
{
    char ch;
    printf("enter a character");
    scanf("%c",&ch);
    

if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u' || ch=='A' || ch=='E' || ch=='I' || ch=='O' || ch=='U')
 printf("character is vowel");
 else
 printf("character is consonant");
 return 0;
 
}