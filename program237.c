#include<stdio.h>

int main()
{
   char *str = "Ganesh";        // same as char str[] = "Ganesh";   // double qoute madhe ahe mhnje \0 ahe end la

   while(*str != '\0')      // added while loop
   {
    printf("%c\n",*str);
    str++;
   }

    return 0;
}