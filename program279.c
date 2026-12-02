//4
//  1+2+3+4

#include<stdio.h>

int AdditionR(int iNo)
{

    static int iCnt=0;
    static int iSum =0;

    if(iCnt <= iNo)
    {
        iSum = iSum + iCnt;
        iCnt++;  
        AdditionR(iNo);  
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

