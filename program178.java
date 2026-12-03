// Input : 7
// Output : 1 * 2 * 3 * 4    // observe the pattern here

// needs to print a pattern of 1 * 2 * 3 * until the the number of print reaches the number given by user
// without using second counter

import java.util.*;

class program178 {
    public static void Display(int iNo) {
        int iCnt = 0;

        for (iCnt = 1; iCnt <= iNo; iCnt++) {
            if (iCnt % 2 == 0) {
                System.out.print("*\t");
            } else {
                System.out.print(((iCnt / 2) + 1) + "\t"); // changed this to work without another counter
            }
        }
        System.out.println();
    }

    public static void main(String A[]) {
        Scanner sobj = new Scanner(System.in);
        int iValue = 0;

        System.out.println("Enter the number of elements");
        iValue = sobj.nextInt();

        Display(iValue); // jar Display static nasla asta tr tyacha ithe obj karav lagla asta
    }
}