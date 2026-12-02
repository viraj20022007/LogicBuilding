import java.util.*;

class Arithematic
{
    public int iValue1;
    public int iValue2;

    Arithematic(int A, int B)
    {
        iValue1 = A;
        iValue2 = B;
    }
    public int Addition()
    {
        int Result = 0;
        Result = iValue1 + iValue2;

        return Result;
    }
}    

class program232
{
    public static void main(String A[])
    {
        int iNo1 = 10 , iNo2 = 11 , iAns = 0;

        Scanner sobj =  new Scanner(system.in);

        System.out.println("enter first number : ");
        iNo1 = sobj.nextInt();

        System.out.println("enter second number : ");
        iNo2 = sobj.nextInt();

        Arithematic aobj = new Arithematic();
        iAns = aobj.Addition(No1,No2);

        System.out.println("addition is : "+iAns);
    }
}


/*
    nextInt()       int
    nextFloat()     float
    nextDouble()    double
    nextLine()     string
