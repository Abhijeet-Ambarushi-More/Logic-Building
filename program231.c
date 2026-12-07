#include<stdio.h>

int main()
{
    char str[] = {'j','a','y',' ','g','a','n','e','s','h'};     // this might contain garbage value at the end as there is no \0 given

    printf("%s\n",str);

    return 0;
}