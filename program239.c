#include<stdio.h>
#include<string.h>      // for strlen()

int main()
{
   char *str = "Ganesh";        // same as char str[] = "Ganesh";   // double qoute madhe ahe mhnje \0 ahe end la
   int iCOunt = 0;

   printf("Length of string is %lu\n",strlen(str));

   while(*str != '\0')      // added while loop     // this works like strlen()
   {
    iCOunt++;
    str++;
   }

   printf("Length of string is %d\n",iCOunt);
   // printf("Length of string is %lu\n",strlen(str));      // ithe work honar nahi karan loop nantr *str madhe \0 asel ...mhnun strlrn() size 0 dakhavnar

    return 0;
}