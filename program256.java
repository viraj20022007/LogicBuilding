import java.util.*;

class program256
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);
        int iSize = 0 , i;

        System.out.println("enter the number of elements : ");      //step 1
        iSize = sobj.nextInt();

        int Arr[] = new int[iSize];

        System.out.println("enter the elements : ");
        for(i= 0 ; i < Arr.length ; i++)
        {
            Arr[i] = sobj.nextInt();
        }
   
    
        System.out.println("elements of the array : ");
        for(i = 0 ; i< Arr.length ; i++)
        {
            System.out.println(Arr[i]);
        }
    }
}
