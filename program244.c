#include<stdio.h>

void Display(char str[])    
{
    printf("%c\n",str[0]);
    printf("%c\n",str[1]);
    printf("%c\n",str[2]);
}

int main()
{
    char Arr[50] = {'\0'};       // sagle 50 index la \0 assign honar    

    printf("Enter string : \n");
    scanf("%[^'\n']s",Arr);      // written Arr here instead &Arr as both are same   // scanf bydeafault accepts till first space
                                 // %[^'\n']s - string dya joparyant \n yet nahi...this is called as regular expression or regex

    Display(Arr);

    return 0;
}