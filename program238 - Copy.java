import java.util.*;
class Numbers
{
    public int EvenFactors(int iNo)
    {
    int iSum = 0;

        
        for (int i = 1; i <= iNo; i++) 
        {
            if (iNo % i == 0 && i % 2 == 0) 
            {
                iSum =iSum + i;
            }
        }
        return iSum;
    }    
    
}
class program238
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner((System.in));
        int iValue = 0;

        System.out.println("Enter number : ");
        iValue = sobj.nextInt();

        Numbers nobj = new Numbers();
        iRet = nobj.EvenFactors(iValue);
        
        System.out.println("Addition of even factors : "+iRet);

    }
}