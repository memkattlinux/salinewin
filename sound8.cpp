#include <stdio.h>

int main()



{
    for(int t=0;;t++)
    {
        putchar(t * ((t & 4096 ? 6 : 16) + (1 & t >> 14)) >> (3 & t >> 8) | t >> (t & 4096 ? 3 : 4));
    }
}

