#include <stdio.h>

int main()



{
    for(int t=0;;t++)
    {
        putchar(t * ((t & 4096 ? t % 65536 < 59392 ? 7 : t & 7 : 16) ^ (1 & t >> 14)) >> (3 & -t >> (t & 2048 ? 2 : 10)));
    }
}

