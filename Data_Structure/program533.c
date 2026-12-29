// 5678
// 8 7 6 5

#include<stdio.h>

void Display(int iNo)
{
    int iDigit = 0;     
    // no need to make static as we dont need to preserve iDigit
    //if the iterable values of variable are dependant then use static if not then dont use static

    if(iNo != 0)
    {
        iDigit = iNo %10;
        printf("%d\n",iDigit);
        iNo = iNo / 10;

        Display(iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter the Number : ");
    scanf("%d",&iValue);

    Display(iValue);

    return 0;
}