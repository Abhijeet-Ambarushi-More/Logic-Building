import java.util.Scanner;

class ArrayX
{
        private int Arr[];
        private int iSize;

        // Using constructor overloading here
        public ArrayX()
        {
            this(5);    // Call another constructor of the same class and pass 5
        }

        public ArrayX(int X)
        {
            iSize = X;              
            Arr = new int[iSize];
        }

        public void Accept()
        {
            int iCnt = 0;

            Scanner sobj = new Scanner(System.in);
            System.out.println("Enter the elements");

            for(iCnt = 0; iCnt < iSize; iCnt++)
            {
                Arr[iCnt] = sobj.nextInt();
            }
        }

        public void Display()
        {
            int iCnt = 0;

            System.out.println("Elements of the array are : ");

            for(iCnt = 0; iCnt < iSize; iCnt++)
            {
                System.out.println(Arr[iCnt]);
            }
        }

        int Summation()
        {
           int iCnt =0, iSum = 0;

           for(iCnt = 0; iCnt < iSize; iCnt++)
            { 
                iSum =iSum + Arr[iCnt];
            }
            return iSum;
        }
};

class program170
{
    public static void main(String A[])
    {
        int iLength = 0, iRet = 0;

        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter the number of elements : ");
        iLength = sobj.nextInt();

        ArrayX aobj = new ArrayX(iLength);
        // ArrayX aobj = new ArrayX();      // Uses default size = 5

        aobj.Accept();
        aobj.Display();

        iRet = aobj.Summation();
        System.out.println("Summation is : "+iRet);
    }
}