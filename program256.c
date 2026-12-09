#include<stdio.h>

int CountCapital(const char *str)    
{
      int iCount = 0;

    while(*str != 0)  
    {
        if(*str >= 'A' && *str <= 'Z')      // updated to work for capital letters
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

    iRet = CountCapital(Arr);

    printf("Frequency of capital characters is : %d\n",iRet);

    return 0;
}