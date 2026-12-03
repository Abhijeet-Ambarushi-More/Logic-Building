// Input : 7
// Output : A 2 C 4 E 6 G   // observe the pattern here

import java.util.*;

class program186
{
    public static void Display(int iNo)
    {
        int iCnt = 0;
        char ch = '\0';

        for(iCnt = 1, ch = 'A'; iCnt <= iNo; iCnt++, ch++)
        {
            if(iCnt % 2 == 0)
            {
                System.out.print(iCnt+"\t");
            }
            else
            {
                System.out.print(ch+"\t");
            }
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