// Output : * * * *     // observe the pattern here
//          * * * *

import java.util.*;

class program192
{
    public static void Display(int iRow, int iCol)
    {
        int i = 0, j =0;
        
        for(i = 1; i <= iCol; i++)          // changes to next row after one row is printed
        {
            for(j = 1; j <= iRow; j++)      // does actual printing in a row at a time
            {
                System.out.print("*\t");
            }
            System.out.println();
        }
    }

    public static void main(String A[])
    {
         Scanner sobj = new Scanner(System.in);
         int iValue1 = 0;
         int iValue2 = 0;


         System.out.println("Enter the number of rows");
         iValue1 = sobj.nextInt();

         System.out.println("Enter the number of columns");
         iValue2 = sobj.nextInt();

        Display(iValue1, iValue2);        // jar Display static nasla asta tr tyacha ithe obj karav lagla asta
    }
}