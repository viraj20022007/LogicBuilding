import java.util.*;

class ArrayX
{
    public int Arr[];

    public ArrayX(int iSize)
    {
        Arr = new int[iSize];
    }

    public void Accept()
    {
        int i = 0;
        System.out.println("enter the elements :");

        for( i = 0 ; i < Arr.length ; i++ )
        {
            Arr[i] = sobj.nextInt();
        }
    }

    public void Display()
    { 
        System.out.println("enter the elements :");

        for( i = 0 ; i < Arr.length ; i++ )
        {
           System.out.println(Arr[i]); 
        }

    }
}
class program258
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);
        int iLength = 0 , i = 0;

        System.out.println("enter the number of elements : ");      //step 1
        iLength = sobj.nextInt();

        ArrayX aobj = new ArrayX(iLength);

        aobj.Accept();
        aobj.Display();

    }        
}
