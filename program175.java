// Input : 5
// Output : *1* *2* *3* *4* *5*

import java.util.*;

class program175
{
    public static void Display(int iNo)
    {
        int iCnt = 0;

        for(iCnt = 1; iCnt<= iNo; iCnt++)
        {
            System.out.print("*"+iCnt+"*\t");
        }
        System.out.println();       // fakt cursor new line vr janyasathi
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