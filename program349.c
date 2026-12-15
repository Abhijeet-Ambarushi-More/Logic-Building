#include<stdio.h>

typedef unsigned int UINT;

// position 5 & 10

int main()
{
    UINT iMask1 = 0x00000004;
    UINT iMask2 = 0x00000080;
    UINT iMask = 0;

    UINT iNo = 0;
    UINT iResult = 0;

    printf("Enter number \n");
    scanf("%d",&iNo);

    
    iMask1 = iMask1 << 2;
    iMask2 = iMask2 << 2;

    iMask = iMask1 | iMask2;      // used | ie or operator  

    iResult = iNo ^ iMask;

    printf("Updated number : %d\n",iResult);
    
    return 0;
}

