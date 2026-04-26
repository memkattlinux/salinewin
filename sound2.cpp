#include <stdio.h>

int main()



{
    for(int t=0;;t++)
    {
        putchar(t >> 5 | (t >> 2) * (t >> 5));
    }
}

