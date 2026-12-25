class node
{
    public int data;
    public node next;

    node(int no)
    {
        this.data = no;
        this.next = null;
    }
}

class SinglyLL
{
    private node first;
    private int iCount;

    public SinglyLL()
    {
        this.first = null;
        this.iCount = 0;
    }

    public void Display()
    {
        node temp = first;

        while(temp != null)
        {
            System.out.print("| "+temp.data+" | -> ");
            temp = temp.next;
        }

        System.err.println("null");
    }

    public int Count()
    {
        return iCount;
    }

    public void InserFirst(int iNo)
    {
        node newn = new node(iNo);

        if(first == null)
        {
            first = newn;
        }
        else
        {
            newn.next = first;
            first = newn;
        }
        iCount++;
    }

    public void InserLast(int iNo)
    {
        node newn = new node(iNo);

        if(first == null)
        {
            first = newn;
        }
        else
        {
            node temp = first;

            while(temp.next != null)
            {
                temp = temp.next;
            }

            temp.next = newn;
        }
        iCount++;
    }

    public void InsertAtPose(int iNo, int iPos)
    {
        
    }

    public void DeleteFirst()
    {
        if(first == null)
        {
            return;
        }
        else if(first.next == null)
        {
            first = null;
        }
        else
        {
            first = first.next;
        }
        iCount--;
    }

    public void DeleteLast()
    {
        if(first == null)
        {
            return;
        }
        else if(first.next == null)
        {
            first = null;
        }
        else
        {
            node temp = first;

            while(temp.next.next != null)
            {
                temp = temp.next;
            }

            temp.next = null;
        }
        iCount--;
    }

    public void DeleteAtPos(int iPos)
    {
        
    }
}

class program456
{
    public static void main(String A[])
    {
       int iRet = 0; 
       SinglyLL sobj = new SinglyLL();

       sobj.InserFirst(51);
       sobj.InserFirst(21);
       sobj.InserFirst(11);

       sobj.InserLast(101);
       sobj.InserLast(111);
       sobj.InserLast(121);

        sobj.Display();

        iRet = sobj.Count();
        System.out.println("NUmber of nodes are : "+iRet);

        sobj.DeleteFirst();

        sobj.DeleteLast();

        sobj.Display();

        iRet = sobj.Count();
        System.out.println("NUmber of nodes are : "+iRet);
    }
}
