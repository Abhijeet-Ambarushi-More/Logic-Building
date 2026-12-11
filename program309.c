#include<stdio.h>

int main()
{
    unsigned iNo = 0;
    unsigned int iMask = 4;
    unsigned int iAns = 0;
    
    printf("Enter the number : \n");
    scanf("%d",&iNo);

    iAns = iNo & iMask;

    if(iAns == iMask)
    {
        printf("3rd bit is ON");
    }
    else
    {
        printf("3rd bit is OFF");
    }
    
    return 0;
}