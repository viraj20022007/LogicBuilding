//123
//  sum of digits 3

#include<stdio.h>

int CountDigits(int iNo)
{

    int iSum = 0;
    

    while(iNo != 0)
    {
          
        iSum = iSum +( iNo % 10);
        iNo = iNo / 10;
    }
    return iSum;    
}   

int main()
{
    int iValue = 0;
    int iRet = 0;
    printf("enter the frequency : \n");
    scanf("%d",&iValue);

    iRet =  CountDigits(iValue);

    printf("no of digits are : %d",iRet);
    
    return 0;
}

