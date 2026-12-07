#include<stdio.h>
#include<string.h>      // for strlen()

int main()
{
    char str[] = "Jay Ganesh";      // here \0 gets added automatically at the end
    int iRet = 0;

    iRet = strlen(str);                         // strlen() will give output as 10 ignoring the last \0
    printf("Length of string is : %d\n",iRet);

    return 0;
}