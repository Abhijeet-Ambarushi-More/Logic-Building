#include<stdio.h>

int main()
{
   char Arr[50] = {'\0'};   // sagle 50 index la \0 assign honar    

   printf("Enter string : \n");
   scanf("%s",Arr);   // Issue      // written Arr here instead &Arr as both are same   // scanf bydeafault accepts till first space

   printf("Entered string is : %s",Arr);

    return 0;
}