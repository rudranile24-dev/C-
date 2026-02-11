#include<stdio.h>

int reversearray(int array[], int size){
    int start = 0;
    int end = size -1 ;
    int temp;
   
    while(start<end){
      temp = array[start];
        array[start] = array[end];
        array[end] = temp;

        start ++;
        end--;

    }
    return 0;
}

int main()
{
    int arr[] = { 1, 2, 3, 4, 5};
    int size = 5;

    reversearray( arr,size);
for(int i =0; i< size;i++){
        printf("%d\n",arr[i]);
    }
}