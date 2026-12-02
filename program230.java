import java.util.*;

class program230

{
    public static int Addition(int A , int B)
    {
        int Result = 0;
        Result = A + B;

        return Result;
    }


    public static void main(String A[])
    {
        int No1 = 10 , No2 = 11 , Ans = 0;

        Scanner sobj =  new Scanner(system.in);

        System.out.println("enter first number : ");
        No1 = sobj.nextInt();

        System.out.println("enter second number : ");
        No2 = sobj.nextInt();

        Ans = Addition(No1,No2);

        System.out.println("addition is : "+Ans);
    }
}


/*
    nextInt()       int
    nextFloat()     float
    nextDouble()    double
    nextLine()     string
