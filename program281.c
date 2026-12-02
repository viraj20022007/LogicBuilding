//4
//  no of digits 1

#include<stdio.h>

int CountDigitsR(int iNo)
{

    static int iCount=0;
    

    if(iNo != 0)
    {
        iCount++;  
        iNo = iNo / 10;
        CountDigitsR(iNo);
    }
    return iCount;    
}   

int main()
{
    int iValue = 0;
    int iRet = 0;
    printf("enter the frequency : \n");
    scanf("%d",&iValue);

    iRet =  CountDigitsR(iValue);

    printf("no of digits are : %d",iRet);
    
    return 0;
}

