//4
//  1+2+3+4

#include<stdio.h>

int Addition(int iNo)
{

    int iCnt=0;
    int iSum =0;

    while(iCnt <= iNo)
    {
        iSum = iSum + iCnt;
        iCnt++;    
    }
    return iSum;    
}   

int main()
{
    int iValue = 0;
    int iRet = 0;
    printf("enter the frequency : \n");
    scanf("%d",&iValue);

    iRet =  Addition(iValue);

    printf("addition is : %d",iRet);
    
    return 0;
}

