#include <stdio.h>

void Update(char *str)
{
    while (*str != '\0')
    {
        if (*str == 'l')
        {
            *str = '-';
        }
        str++;
    }
}

int main()
{
    char Arr[50] = {'\0'}; // sagle 50 index la \0 assign honar

    printf("Enter string : \n");
    scanf("%[^'\n']s", Arr); // written Arr here instead &Arr as both are same   // scanf bydeafault accepts till first space
                             // %[^'\n']s - string dya joparyant \n yet nahi...this is called as regular expression or regex

    Update(Arr);

    printf("Updated string is  : %s\n", Arr);

    return 0;
}