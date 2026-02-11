#include<stdio.h>

int main()
{char colour;
    printf("enter any colour b r g ");
    scanf("%c",&colour);

    switch(colour)
    {
        case 'r':
        printf("Red");
        break;

        case 'g':
        printf("Green");
        break;

        case 'b':
        printf("Blue");
        break;


    }
}