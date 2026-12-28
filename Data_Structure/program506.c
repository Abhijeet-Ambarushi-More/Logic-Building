#include<stdio.h>

void Display()
{
    static int i = 1;

    printf("Jay Ganesh...%d \n",i);
    i++;

    Display();  // issue...segmentation fault / stack overflow
}

int main()
{
    Display();

    return 0;
}