#include <stdio.h>

int main()



{
    for(int t=0;;t++)
    {
        putchar(t * (t ^ t + (t >> 15 | 1) ^ (t - 1280 ^ t) >> 10));
    }
}

