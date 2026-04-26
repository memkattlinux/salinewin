#include <stdio.h>

int main()



{
    for(int t=0;;t++)
    {
        putchar(t + (t & t ^ t >> 6) - t * (t >> 9 & (t % 16 ? 2 : 6) & t >> 9));
    }
}

