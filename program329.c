#include<stdio.h>

typedef unsigned int UINT;

int main()
{
    UINT iMask = 0xFFFFFFFF;        // largest value of int
    printf("%u\t%X\n",iMask,iMask); // changed %d to %u

    return 0;
}