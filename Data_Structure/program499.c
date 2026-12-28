#include<stdio.h>

void Display()
{
    int i = 0;       // jar storage class dila nasel ani jr function chya body madhe asel tr storage class auto

    for(i = 0; i < 4 ; i++)
    {
        printf("Jay Ganesh...\n");
    }
}

int main()
{
    Display();

    return 0;
}