#include<stdio.h>

// Position 28th bit

typedef unsigned int UINT;

int main()
{
    UINT iNo = 0;
    UINT iMask = 0;

    printf("Enter number : \n");
    scanf("%d",&iNo);

    iMask = 0x08000000;
    
    iNo = iNo ^ iMask;      // used xor operator here to only change the required bit like iMask
                            // previously we used and to check only 1 bit from a number irrespective of other numbers

    printf("Updated number : %d\n",iNo);

    return 0;
}

