// 5678
// 8 7 6 5

#include<stdio.h>

int Summation(int iNo)
{
    static int iSum = 0;
    int iDigit = 0;     // no need to make static as we dont need to preserve iDigit

    if(iNo != 0)
    {
        iDigit = iNo %10;
        iSum = iSum + iDigit;
        iNo = iNo / 10;
        Summation(iNo);       
    }
    return iSum;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the Number : ");
    scanf("%d",&iValue);

    iRet = Summation(iValue);
    printf("Summation is %d\n",iRet);

    return 0;
}