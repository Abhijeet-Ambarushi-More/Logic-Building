#include<stdio.h>

void Display(int iNo)
{
    if(iNo != 0)
    {
        printf("Jay Ganesh...%d\n",iNo);
        
        Display(iNo--); // Issue because of post decrement....send ino first then decrements
    }
}

int main()
{
    int iValue = 0;

    printf("Enter frequency : ");
    scanf("%d",&iValue);

    Display(iValue);
    
    printf("End of main\n");

    return 0;
}