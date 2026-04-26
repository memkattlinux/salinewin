#include <stdio.h>

int main()



{
    for(int t=0;;t++)
    {
        putchar(t * ((t / 2 >> 10 | t % 16 * t >> 8) & 8 * t >> 12 & 18) | -(t / 16) + 64);
    }
}

