// Input : 7
// Output : 1 * 3 * 5 * 7       // observe the pattern here 

// needs to print iCnt if iCnt is odd and to print * if number is odd, until the the number of print reaches the number given by user

import java.util.*;

class program176
{
    public static void Display(int iNo)
    {
        int iCnt = 0;

        for(iCnt = 1; iCnt<= iNo; iCnt++)
        {
            if(iCnt % 2 ==0)
            {
                System.out.print("*\t");
            }
            else
            {
                System.out.print(iCnt+"\t");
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