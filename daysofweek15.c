//Create a program that uses an enumeration t o represent days of the week. Implement functions t o print the name of a day based on its numerical value and to determine if a given day is a weekday or a weekend day.

#include<stdio.h>
int main()
{
enum Day {Sunday,Monday, Tuesday, Wednesday, Thursday, Friday, Saturday};
enum Day Today;
int x;
printf("Please enter the day o f the week(0 to 6)In");
scanf("%d",&x);
Today=x;
if(Today==Sunday || Today==Saturday)
printf("At last! Its the weekend\n");
else
printf("It i s a week day\n");
return 0;
}