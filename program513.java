//Qclass node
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

    

    public void nQueue(int no)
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

    public void Dequeue()
    {
        if(head == null)
        {
            return;
        }
        else if(head.next == null)
        {
            no = head.data;
            head = null;
            System.gc();
        }
        else
        {
            no=head.data;
            head = null;
            System.gc();

        }
        iCount--;
    }

}
    
 

class program509
{
    public static void main(String Arg[])
    {
        Queue sobj =  new Queue();
        int iRet = 0;

        sobj.Enqueue(51);
        sobj.Enqueue(21);
        sobj.Enqueue(11);
        sobj.Enqueue(101);
        sobj.Enqueue(111);
        sobj.Enqueue(121);        


      sobj.Display();
        iRet = sobj.Count();

        System.out.println("Number of elements in the LInked list are :"+iRet);

        iRet = sobj.Pop();
        System.out.println("poped elements is "+iRet);

         iRet = sobj.Pop();
        System.out.println("poped elements is "+iRet);


        System.out.println("Number of elements in the LInked list are :"+iRet);
    }
}
