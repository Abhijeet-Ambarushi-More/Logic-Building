// Input : 7
// Output :     // observe the pattern here

import java.util.*;

class program182
{
    public static void Display(int iNo)
    {
        int iCnt = 0;
        char ch = '\0';

        for(iCnt = 1, ch = 65; iCnt <= iNo; iCnt++, ch++)       // replaced 97  with its ASCII valaue of 'A' which is 65(Bad programming practise)
        {
            System.out.print(ch+"\t");
        }
        System.out.println();
    }

    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);
        int iValue = 0;

        System.out.println("Enter the number of elements");
        iValue = sobj.nextInt();

        Display(iValue);        // jar Display static nasla asta tr tyacha ithe obj karav lagla asta
    }
}