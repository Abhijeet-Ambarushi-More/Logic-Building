#include<stdio.h>

int strlenX(char * const str)    // Issue // str is constant pointer which points to character
{
      int iCount = 0;

    while(*str != 0)
    {
        iCount++;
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

    iRet = strlenX(Arr);

    printf("String length is : %d\n",iRet);

    return 0;
}