#include<stdio.h>

void ReverseDisplay(char *str)
{
    char *start = NULL;

    start = str;

    while(*str != '\0')
    {
        str++;
    }
    // Issue (also prints \0)
    while(start <= str)
    {
        printf("%c\n",*str);
        str--;
    }
}

int main()
{
    char Arr[30] = {'\0'};

    printf("Enter string : \n");
    scanf("%[^'\n']",Arr);

    ReverseDisplay(Arr);

    return 0;
}

// Time complexity - 0(2N) 