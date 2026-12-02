#include<stdio.h>

int Reverse(int iNo)
{
    int iDigit = 0 , iRev = 0;

    if(iNo < 0)
    {
        iNo = - iNo;
    }

    while(iNo > 0)
    {
        iDigit = iNo % 10;
        iRev * 10 + iDigit;   //oppsite to division 
        iNo= iNo/10;
    }
    return iRev;

}
int main()
{
    int iValue = 0 , iRet = 0;

    printf("enter number : \n");
    scanf("%d",&iValue);

    iRet = Reverse(iValue);

    printf("reverse digit is 8 %d\n",iRet);
    return 0;

}