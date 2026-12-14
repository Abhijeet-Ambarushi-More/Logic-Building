#include<stdio.h>

typedef unsigned int UINT;

UINT ToogleBit(UINT iNo, UINT ipos)
{
    UINT iMask = 0x1;
    UINT iResult = 0;

    iMask = iMask << (ipos-1);

    iResult = iNo ^ iMask;

    return iResult;
}

int main()
{
    UINT iValue = 0, iRet = 0, iLocation = 0;


    printf("Enter number : \n");
    scanf("%d",&iValue);

    printf("Enter position : \n");
    scanf("%d",&iLocation);
    
   iRet = ToogleBit(iValue, iLocation);

    printf("Updated number : %d\n",iRet);

    return 0;
}

