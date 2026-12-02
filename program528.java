import java.util.*;

class program528
{
    public static boolean BubbleSort(int Brr[], int iNo)
    {
        int i =0 , j = 0, temp = 0;

        for( i = 0; i< Brr.length; i++)
        {
            for(j=0; j < Brr.length-i-1; j++)
            {
                if(Brr[j] > Brr[j+1])
                {
                    temp = Brr[j];
                    Brr[j]= Brr[j+1];
                    Brr[j+1] = temp;
                }
            }
        }
    }    
    
    public static void main (String Arg[])
    {
        Scanner sobj = new Scanner(System.in);
        int i = 0, iSize = 0;
        boolean bRet = false;

        System.out.println("enter the number of elemnts :");
        iSize = sobj.nextInt();

        int Arr[] = new int[iSize];

        System.out.println("enter the values:");

        for(i = 0; i < iSize; i++)
        {
            Arr[i] = sobj.nextInt();
        }

        System.out.println("Elements of the array are:");

        for(i = 0; i < iSize; i++)
        {
            System.out.println(Arr[i]+"\t");
        }
        System.out.println();

       BubbleSort(Arr);
       System.out.println("elements of the array after using");

        for(i = 0; i < iSize; i++)
        {
            System.out.println(Arr[i]+"\t");
        }
        System.out.println();
    }
}
