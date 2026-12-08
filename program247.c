#include<stdio.h>

int strlenX(char *str)    // If we write *str[] by mistake then it will be treated as char ** 
{
    *str = 'A';           // Issue...first letter will always get replaced by char A 
}

int main()
{
    char Arr[50] = {'\0'};       // sagle 50 index la \0 assign honar
    int iRet = 0;    

    printf("Enter string : \n");
    scanf("%[^'\n']s",Arr);      // written Arr here instead &Arr as both are same   // scanf bydeafault accepts till first space
                                 // %[^'\n']s - string dya joparyant \n yet nahi...this is called as regular expression or regex

    iRet = strlenX(Arr);

    printf("String is : %s\n",Arr);

    return 0;
}