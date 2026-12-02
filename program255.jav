import java.util.*;

class program255
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);
        int iSize = 0;

        System.out.println("enter the number of elements : ");
        iSize = sobj.nextInt();

        int Arr[] = new int[iSize];

        System.in.println("enter the elements : ");
        for(i= 0 ; i < iSize ; i++)
        {
            Arr[i] = sobj.nextInt();
        }
   
    
        System.out.println("elements of the array : ");
        for(i = 0 ; i< iSize ; i++)
        {
            System.out.println(Arr[i]);
        }
    }
}
