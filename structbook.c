#include<stdio.h>

struct book{
    char membername[20];
    char author[20];
    float price;

};

int main()
{
    struct book b1= {"rohan","rohit",100.5};
    struct book b2= {"rrrr","rrrrrr",101.5};
    printf("MEMBERNAME: %s\n AUTHOR :%s\n PRICE : %f\n",b1.membername,b1.author,b1.price);
     printf("MEMBERNAME: %s\n AUTHOR :%s\n PRICE : %f\n",b2.membername,b2.author,b2.price);


  
return 0;
}

