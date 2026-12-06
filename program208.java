/*
iRow = 4
iCol =4

Output : 
4   4   4   4
3   3   3   3
2   2   2   2
1   1   1   1
*/

import java.util.*;

class Pattern
{
    public void Display(int iRow, int iCol)
    {
        int i = 0, j = 0;

        for(i = iRow; i >= 1; i--)          // Removed the variable and reversed the outer loop
        {
            for(j = 1; j <= iCol; j++)
            {
                {
                    System.out.print(i+"\t");
                }
            }
            System.out.println();
        }
    }
}

class program208
{
    public static void main(String[] A) 
    {
        Scanner sobj = new Scanner(System.in);
        int iValue1 = 0;
        int iValue2 = 0;

        System.out.println("Enter no of rows : ");
        iValue1 = sobj.nextInt();

        System.out.println("Enter no of columns : ");
        iValue2 = sobj.nextInt();

        Pattern pobj = new Pattern();
        pobj.Display(iValue1, iValue2);
    }
}