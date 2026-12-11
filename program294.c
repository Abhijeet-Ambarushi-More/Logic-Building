#include<stdio.h>

void strrevX(char *str)
{
    char *start = NULL;
    
    start = str;

    while(*str != '\0')
    {
        str++;
    }

    str--; // Issue solved (now won't print prints \0)

    while(start <= str)
    {
        printf("%s\n",str);     // As the %s will print data till \0
        str--;
    }
    printf("\n");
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