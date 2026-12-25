class node
{
    public int data;
    public node next;
    public node prev;

    node(int no)
    {
        this.data = no;
        this.next = null;
        this.prev = null;
    }
}

class DoublyCL
{
    private node first;
    private int iCount;

    public DoublyCL()
    {
        this.first = null;
        this.iCount = 0;
    }

    public void Display()
    {
        node temp = first;

        if(first != null)
        {
            do
            {
                System.out.print("| "+temp.data+" | <=> ");
                temp = temp.next;
            }
            while(temp != first);
        }

        System.out.println("First");
    }

    public int Count()
    {
        return iCount;
    }

    public void InsertFirst(int iNo)
    {
        node newn = new node(iNo);
        node last = null;

        if(first == null)
        {
            first = newn;

            newn.next = newn;
            newn.prev = newn;
        }
        else
        {
            last = first.prev;

            newn.next = first;
            newn.prev = last;

            last.next = newn;
            first.prev = newn;

            first = newn;
        }
        iCount++;
    }

    public void InsertLast(int iNo)
    {
        node newn = new node(iNo);
        node last = null;

        if(first == null)
        {
            first = newn;

            newn.next = newn;
            newn.prev = newn;
        }
        else
        {
            last = first.prev;

            newn.next = first;
            newn.prev = last;

            last.next = newn;
            first.prev = newn;
        }
        iCount++;
    }

    public void InsertAtPos(int iNo, int iPos)
    {
        node temp = null;
        node newn = null;
        int i = 0;

        if((iPos < 1) || (iPos > iCount+1))
        {
            return;
        }

        if(iPos == 1)
        {
            InsertFirst(iNo);
        }
        else if(iPos == iCount+1)
        {
            InsertLast(iNo);
        }
        else
        {
            newn = new node(iNo);

            temp = first;

            for(i = 1; i < iPos-1; i++)
            {
                temp = temp.next;
            }

            newn.next = temp.next;
            newn.prev = temp;

            temp.next.prev = newn;
            temp.next = newn;

            iCount++;
        }
    }

    public void DeleteFirst()
    {
        node last = null;

        if(first == null)
        {
            return;
        }
        else if(first.next == first)
        {
            first = null;
        }
        else
        {
            last = first.prev;

            first = first.next;

            first.prev = last;
            last.next = first;
        }
        iCount--;
    }

    public void DeleteLast()
    {
        node last = null;

        if(first == null)
        {
            return;
        }
        else if(first.next == first)
        {
            first = null;
        }
        else
        {
            last = first.prev;

            last.prev.next = first;
            first.prev = last.prev;
        }
        iCount--;
    }

    public void DeleteAtPos(int iPos)
    {
        node temp = null;
        int i = 0;

        if((iPos < 1) || (iPos > iCount))
        {
            return;
        }

        if(iPos == 1)
        {
            DeleteFirst();
        }
        else if(iPos == iCount)
        {
            DeleteLast();
        }
        else
        {
            temp = first;

            for(i = 1; i < iPos; i++)
            {
                temp = temp.next;
            }

            temp.prev.next = temp.next;
            temp.next.prev = temp.prev;

            iCount--;
        }
    }
}

class program461
{
    public static void main(String A[])
    {
        int iRet = 0;

        DoublyCL sobj = new DoublyCL();

        sobj.InsertFirst(51);
        sobj.InsertFirst(21);
        sobj.InsertFirst(11);

        sobj.InsertLast(101);
        sobj.InsertLast(111);
        sobj.InsertLast(121);

        sobj.Display();

        iRet = sobj.Count();

        System.out.println("Number of nodes are : "+iRet);

        sobj.DeleteFirst();
        sobj.DeleteLast();

        sobj.Display();

        iRet = sobj.Count();

        System.out.println("Number of nodes are : "+iRet);

        sobj.InsertAtPos(105,4);

        sobj.Display();

        iRet = sobj.Count();

        System.out.println("Number of nodes are : "+iRet);

        sobj.DeleteAtPos(4);

        sobj.Display();

        iRet = sobj.Count();

        System.out.println("Number of nodes are : "+iRet);
    }
}

/*
-------------------------------------------------------------------------------------
              SinglyLL      SinglyCL        DoublyLL    DoublyCL    Stack   Queue
-------------------------------------------------------------------------------------
C               DONE           DONE         DONE          DONE      --      --
C++             DONE           DONE         DONE          DONE      --      --
Java            DONE           DONE         DONE          DONE      --      --
C++ generic     --              --           --            --       --      --
-------------------------------------------------------------------------------------
*/