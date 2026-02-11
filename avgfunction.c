#include<stdio.h>
 float  avg( float a, float b, float c){
    
  float average = (a +b+ c)/ 3;
  return average ;}
  int main(){
       float  a , b ,c;
       printf(" enter the value :");
       scanf("%f%f%f",&a,&b,&c);
        
    printf("%f average is : ", avg(a,b,c));
    return 0;
  }