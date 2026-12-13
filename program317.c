#include<stdio.h>

// updated the code to take position

typedef unsigned int UINT;

int main()
{
    UINT iNo = 0;
    UINT iMask = 0x1;     
    UINT iAns = 0;
    UINT iPos = 0;
    
    printf("Enter the number : \n");
    scanf("%d",&iNo);

    printf("Enter the position : \n");
    scanf("%d",&iPos);

    iMask = iMask<<(iPos-1);
    
    iAns = iNo & iMask;

    if(iAns == iMask)
    {
        printf("Bit is ON");
    }
    else
    {
        printf("Bit is OFF");
    }
    
    return 0;
}