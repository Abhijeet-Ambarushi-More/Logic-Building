#include<stdio.h>

int main()
{
    char str[] = {'j','a','y','\0','g','a','n','e','s','h','\0'};       // str will work until it gets first \0

    printf("%s\n",str);

    return 0;
}