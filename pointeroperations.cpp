
//write a c program to show various pointer operation 
//increment ,decrement, addition, substraction and comparison

#include<stdio.h>

int main()
{
int arr[5] = {10,20,30,40,50};
int *ptr1, *ptr2;

ptr1 = arr;
ptr2 = &arr[3];

printf("Initial pointer values:\n");
printf("ptr1 = %p,value = %d\n",ptr1, *ptr1);
printf("ptr2 = %p,value = %d\n\n",ptr2, *ptr2);

//Pointer increment
ptr1++;
printf("after ptr1++ : ptr1 = %p, value = %d\n", ptr1, *ptr1);


//pointer decrement
ptr1--;
printf("affter ptr-- : ptr11 = %p, value = %d\n",ptr1, *ptr1);

//pointer addition
printf("\n3. Addition: ptr1 + 2 = %p, *(ptr1 + 2) = %d\n", (void*)(ptr1 + 2), *(ptr1 + 2));


//pointer substraction
printf("\n4. Pointer subtraction: ptr2 - ptr1 = %ld elements apart\n", ptr2 - ptr1);

 
//pointer comparison


}