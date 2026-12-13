#include<stdio.h>

typedef unsigned int UINT;

int main()
{
    UINT iNo = 0;
    UINT iMask = 0x10000;       // removed the first 3 zeroes as they were unnecessary
    UINT iAns = 0;
    
    printf("Enter the number : \n");
    scanf("%d",&iNo);

    iAns = iNo & iMask;

    if(iAns == iMask)
    {
        printf("17th bit is ON");
    }
    else
    {
        printf("17th bit is OFF");
    }
    
    return 0;
}