class node
{
    public int data;
    public node next;

    public node(int x)
    {
        data = x;
        next = null;
    }
}

class SinglyLL
{
    public node head;
    public int iCount;

    public SinglyLL()
    {
        head = null;
        iCount = 0;
    }

    public void InsertFirst(int no)
    {
        node newn = null;
        
        newn = new node(no);

        if(head == null)
        {
            head=newn;
        } 
        else
        {
            newn.next = head;
            head = newn;
        }
        iCount++;

    }

    public void InsertLast(int no)
    {
        node temp = null;
        node newn = null;
        
        newn = new node(no);

        if(head == null)
        {
            head=newn;
        } 
        else
        {
            temp = head;

            while(temp.next != null)
            {
                temp = temp.next;
            }

            temp.next = newn;
        }
        iCount++;
    }

    public void Display()
    {
        System.out.println("Elements of the LinkedList are :");

        node temp = head;

        while(temp != null)
        {
            System.out.print("|" + temp.data + "|->");
            temp = temp.next;
        }
        System.out.println("NULL");

    }

    public int Count()
    {
        return iCount;
    }

    public void DeleteFirst()
    {
        if(head == null)
        {
            return;
        }
        else if(head.next == null)
        {
            head = null;
            System.gc();
        }
        else
        {

        }
        iCount--;
    }

     public void DeleteLast()
    {
        if(head == null)
        {
            return;
        }
        else if(head.next == null)
        {
            head = null;
            System.gc();
        }
        else
        {
            node temp = head;
            while(temp.next.next != null)
            {
            temp = temp.next;
            }
            temp.next = null;
            System.gc();
        }
        iCount--;
        }

        public void InsertAtPos(int no, int ipos)
        {
            if((ipos < 1) || (ipos > iCount+1))
            {
                System.out.println("Invalid position");
                return;
            }

            if(ipos == 1)
            {
                InsertFirst(no);
            }
            else if(ipos == iCount + 1)
            {
                InsertLast(no);
             }
            else
            {
                node newn = new node(no);
                node temp = head;

                for(int i = 1; i < ipos - 1; i++)
                {
                temp = temp.next;
                }
                newn.next = temp.next;
                temp.next = newn;
            
                iCount++;
            }   
        }
        

        public void DeleteAtPos(int ipos)
        {
            if((ipos < 1) || (ipos > iCount))
            {
                System.out.println("Invalid position");
                return;
            }

            if(ipos == 1)
            {
                DeleteFirst();
            }
            else if(ipos == iCount)
            {
                DeleteLast();
            }
            else
            {   
                node temp = head;
                int i = 0;

                for(i = 1; i < ipos - 1; i++)
                {
                    temp = temp.next;
                }

                temp.next = temp.next.next;
                iCount--;
        }
    }
         
}
    
 

class program509
{
    public static void main(String Arg[])
    {
        SinglyLL sobj =  new SinglyLL();
        int iRet = 0;

        sobj.InsertFirst(51);
        sobj.InsertFirst(21);
        sobj.InsertFirst(11);

        sobj.InsertLast(101);
        sobj.InsertLast(111);
        sobj.InsertLast(151);

        sobj.Display();
        iRet = sobj.Count();

        System.out.println("Number of elements in the LInked list are :"+iRet);

        sobj.DeleteFirst();

        sobj.Display();
        iRet = sobj.Count();

        System.out.println("Number of elements in the LInked list are :"+iRet);

        sobj.DeleteLast();

        sobj.Display();
        iRet = sobj.Count();

        System.out.println("Number of elements in the LInked list are :"+iRet);
    }
}