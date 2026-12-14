#include<stdio.h>

typedef unsigned int UINT;

int main()
{
    UINT iMask = 0xFFFFFFFF;

    printf("Before : %X\n",iMask);

    iMask = ~iMask;     // Tilda operator toggles the bits

    printf("Before : %X\n",iMask);

    return 0;
}

