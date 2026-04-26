#include <stdio.h>

int main()



{
    for(int t=0;;t++)
    {
        putchar(2 * (t >> 5 & t) - (t >> 5) + t * (t >> 14 & 14));
    }
}

