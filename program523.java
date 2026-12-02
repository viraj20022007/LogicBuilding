import java.util.*;

class program523
{
    public void Upadate(int Brr[])
    {
        Brr[0]++;
    }

    public static void main (String Arg[])
    {
        Scanner sobj = new Scanner(System.in);
        int i = 0, iSize = 0;

        System.out.println("enter the number of elemnts :");
        iSize = sobj.nextInt();

        int Arr[] = new int[iSize];

        System.out.println("enter the values:");

        for(i = 0; i < iSize; i++)
        {
            Arr[i] = sobj.nextInt();
        }

        Upadate(Arr);
        
        System.out.println("Elements of the array are:");

        for(i = 0; i < iSize; i++)
        {
            System.out.println(Arr[i]);
        }
        System.out.println();
    }
}
