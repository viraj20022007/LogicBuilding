import java.util.*;

class Rectangle
{
    public int CalculateArea(int A , int B)
    {
        float fArea = 0.0f;
        fArea = A * B;
        return fArea;
    }
}    

class program233
{
    public static void main(String A[])
    {
        int iNo1 = 0 , iNo2 = 0 ;
        float fAns = 0.0f;

        Scanner sobj =  new Scanner(System.in);

        System.out.println("enterlength: ");
        iNo1 = sobj.nextInt();

        System.out.println("enter breadth : ");
        iNo2 = sobj.nextInt();

        Rectangle robj = new Rectangle();
        fAns = robj.CalculatePercentage(iNo1,iNo2);

        System.out.println("percentage is : "+fAns);
    }
}

