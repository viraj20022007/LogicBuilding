#include<stdio.h>

void DisplayDigits(int iNo)
{
    int iDigit;
    if(iNo < 0)     //updater
    {
        iNo = -iNo;
    }
    while(iNo > 0)
    {
        iDigit = iNo % 10;
        printf("%d\n",iDigit);
        iNo = iNo / 10;
    }
}

int main()
{
    int iValue = 78945;

    printf("enter number : \n");
    scanf("%d",&iValue);

    DisplayDigits(iValue);
    return 0;
}