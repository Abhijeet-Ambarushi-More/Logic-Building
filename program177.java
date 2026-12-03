// Input : 7
// Output : 1 * 2 * 3 * 4    // observe the pattern here

// needs to print a pattern of 1 * 2 * 3 * until the the number of print reaches the number given by user

import java.util.*;

class program177
{
    public static void Display(int iNo)
    {
        int iCnt = 0;
        int iCount = 0;

        for(iCnt = 1, iCount = 1; iCnt <= iNo; iCnt++)
        {
            if(iCnt % 2 == 0)
            {
                System.out.print("*\t");
            }
            else
            {
                System.out.print(iCount+"\t");
                iCount++;
            }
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