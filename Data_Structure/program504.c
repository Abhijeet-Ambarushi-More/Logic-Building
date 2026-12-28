#include<stdio.h>

void Display()
{
    printf("Jay Ganesh...\n");

    Display();  // issue 
}

int main()
{
    Display();

    return 0;
}