#include<stdio.h>

typedef unsigned int UINT;

int main()
{
    UINT iMask = 0x1;
    int iCnt = 0;

    for(iCnt = 1; iCnt <= 33; iCnt++)       // Overflow - 33 kelya mule utu jata(data loss) ani 0 hots
    {
    printf("%d : %X\n",iCnt,iMask); // 1
    iMask = iMask << 1;
    }

    return 0;
}