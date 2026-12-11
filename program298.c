#include<stdio.h>

// call by address
void Swap(int *Ptr1, int *Ptr2)
{
    int temp = 0;

    temp = *Ptr1;
    *Ptr1 = *Ptr2;
    *Ptr2 = temp;
}

int main()
{
    int i = 11;
    int j = 21;

    Swap(&i, &j);

    printf("%d\n",i);       // will succesfully change values of i and j as its called by address
    printf("%d\n",j);

    return 0;
}
