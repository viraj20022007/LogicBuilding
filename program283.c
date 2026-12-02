//123
//  sum of digits 3

#include<stdio.h>

int CountDigitsR(int iNo)
{

    int iSum = 0;
    

    if(iNo != 0)
    {
          
        iSum = iSum +( iNo % 10);
        iNo = iNo / 10;
        CountDigitsR(iNo);
    }
    return iSum;    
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

