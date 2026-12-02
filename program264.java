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
            System.out.println(Arr[i]);
        }
    }

    public void Display()
    { 
        int i = 0;
        System.out.println("enter the elements :");

        for( i = 0 ; i < Arr.length ; i++ )
        {
           System.out.println(Arr[i]); 
        }

    }

    public void CountDigits()
    {
        int i = 0 ;
        int iCount= 0 ,  iNo = 0;

        for(i = 0; i < Arr.length ;i++)
        {
            iNo = Arr[i];
            while(iNo != 0)
            {
                iCount++; 
                iNo = iNo / 10;
            }
            System.out.println(iCount);
        }
    }    
}

class program264
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);
        int iLength = 0 , iRet = 0;

        System.out.println("enter the number of elements : ");      //step 1
        iLength = sobj.nextInt();

        ArrayX aobj = new ArrayX(iLength);

        aobj.Accept();
        aobj.Display();
        aobj.CountDigits();

        aobj = null;
        System.gc();

    }        
}
