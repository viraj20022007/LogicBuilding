//1234
//  sum of even digit

#include<stdio.h>

int CountEvenDigits(int iNo)
{
    static int iCount = 0;
    int iDigit = 0;
    

    while(iNo != 0)
    {
        iDigit = iNo % 10; 
        if(iDigit % 2 == 0)
        {
            iCount++;
        }
        iNo = iNo / 10;
        CountEvenDigits(iNo);
    }
    return iCount;   
}   

int main()
{
    int iValue = 0;
    int iRet = 0;
    printf("enter the frequency : \n");
    scanf("%d",&iValue);

    iRet =  CountEvenDigits(iValue);

    printf("no of digits are : %d",iRet);
    
    return 0;
}

