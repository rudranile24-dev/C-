#include <stdio.h>

enum Rainbow
{
    VIOLET,
    INDIGO,
    BLUE,
    GREEN,
    YELLOW,
    ORANGE,
    RED
};

int main()
{
    enum Rainbow colour = BLUE;

    printf("Selected colour index = %d", colour);

    return 0;
}
