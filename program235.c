#include<stdio.h>

int main()
{
    char str[] = "Jay Ganesh";      // here \0 gets added automatically at the end
    int iRet = 0;

    iRet = strlen(str);                         // strlen() will give output as 10 ignoring the last \0
    printf("Length of string is : %d\n",iRet);

    iRet = sizeof(str);
    printf("Size of string is : %d\n",iRet);    // strlen() will give output as 11 considering the last \0

    return 0;
}