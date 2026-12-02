import java.util.*;

class Rectangle
{
    public float CalculateArea(float A , float B)
    {
        float fArea = 0.0f;
        fArea = A * B;
        return fArea;
    }
}    

class program235
{
    public static void main(String A[])
    {
        int fNo1 = 0 , fNo2 = 0 ;
        float fAns = 0.0f;

        Scanner sobj =  new Scanner(System.in);

        System.out.println("enterlength: ");
        fNo1 = sobj.nextFloat();

        System.out.println("enter breadth : ");
        fNo2 = sobj.nextFloat();

        Rectangle robj = new Rectangle();
        fAns = robj.CalculatePercentage(fNo1,fNo2);

        System.out.println("percentage is : "+fAns);
    }
}

