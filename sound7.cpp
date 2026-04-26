#include <stdio.h>

int main()



{
    for(int t=0;;t++)
    {
        putchar(t * (t & 16384 ? 6 : 5) * (4 - (1 & t >> 8)) >> (3 & t >> 9) | (t | t * 3) >> 5);
    }
}

