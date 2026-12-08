#include<stdio.h>

int Count(const char *str)    
{
      int iCount = 0;

    while(*str != 0)
    {
        if(*str == 'a' || *str == 'A')      // updated to work as case insensitive 
        {
            iCount++;
        }
        str++;
    }
    return iCount;
}

int main()
{
    char Arr[50] = {'\0'};       // sagle 50 index la \0 assign honar
    int iRet = 0;    

    printf("Enter string : \n");
    scanf("%[^'\n']s",Arr);      // written Arr here instead &Arr as both are same   // scanf bydeafault accepts till first space
                                 // %[^'\n']s - string dya joparyant \n yet nahi...this is called as regular expression or regex

    iRet = Count(Arr);

    printf("Frequency  is : %d\n",iRet);

    return 0;
}