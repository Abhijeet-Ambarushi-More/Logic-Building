#include<stdio.h>

int main()
{
   char *str = "Ganesh";        // same as char str[] = "Ganesh";   // double qoute madhe ahe mhnje \0 ahe end la

   printf("%c\n",*str);
   str++;

   printf("%c\n",*str);
   str++;

   printf("%c\n",*str);
   str++;

   printf("%c\n",*str);
   str++;

   printf("%c\n",*str);
   str++;

   printf("%c\n",*str);
   str++;

    return 0;
}