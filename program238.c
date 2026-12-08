#include<stdio.h>

int main()
{
   char *str = "Ganesh";        // same as char str[] = "Ganesh";   // double qoute madhe ahe mhnje \0 ahe end la
   int iCOunt = 0;

   while(*str != '\0')      // added while loop     // this works like strlen()
   {
    iCOunt++;
    str++;
   }

   printf("Length of string is %d\n",iCOunt);

    return 0;
}