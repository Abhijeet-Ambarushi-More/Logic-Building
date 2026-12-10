import java.util.*;

class StringX
{
    public String toUpperX(String str)
    {
        int i  = 0;

        char Arr[] = str.toCharArray();

        for(i = 0; i < Arr.length; i++)
        {
            if(str.charAt(i) >= 'a' && str.charAt(i) <= 'z')
            {
                Arr[i] = (char)(Arr[i] - 32);
            }
        }
        return new String(Arr);
    }

    public String toLowerX(String str)
    {
        int i  = 0;

        char Arr[] = str.toCharArray();

        for(i = 0; i < Arr.length; i++)
        {
            if(str.charAt(i) >= 'A' && str.charAt(i) <= 'Z')
            {
                Arr[i] = (char)(Arr[i] + 32);
            }
        }
        return new String(Arr);
    }

    public String toggle(String str)
    {
        int i  = 0;

        char Arr[] = str.toCharArray();

        for(i = 0; i < Arr.length; i++)
        {
            if(str.charAt(i) >= 'A' && str.charAt(i) <= 'Z')
            {
                Arr[i] = (char)(Arr[i] + 32);
            }
            else if(str.charAt(i) >= 'a' && str.charAt(i) <= 'z')
            {
                Arr[i] = (char)(Arr[i] - 32);
            }
        }
        return new String(Arr);
    }
}

class program289
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);
        String data = null;
        StringX strobj = new StringX();
        String sRet = null;
    
        System.out.println("Enter string : ");
        data = sobj.nextLine();

        sRet = strobj.toUpperX(data);
        System.out.println("Updated string is : "+sRet);

        sRet = strobj.toLowerX(data);
        System.out.println("Updated string is : "+sRet);

        sRet = strobj.toggle(data);
        System.out.println("Updated string is : "+sRet);
    }
}

// Time complexity = 0(N)       str.charAt() will only get called N times