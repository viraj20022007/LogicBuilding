class node
{
    public int data;
    public node next;
}

class program501
{
    public static void main(String Arg[])
    {
        node obj1 = new node();
        node obj2 = new node();
        node obj3 = new node();

        node first = null;

        obj1.next = obj2;
        obj1.data=11;

        obj1.next = obj3;
        obj1.data=21;

        obj1.next = null;
        obj1.data=51;

        System.out.println(first.data);
        System.out.println(first.next.data);
        System.out.println(first.next.next.data);

    }
}