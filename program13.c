/*
    START
        accept the total marks
        accept the obtained marks
        calculate the percentage as{obtained/total}*100
        display the calculated percentage
    STOP     
*/

#include<stdio.h>

float calculatepercentage(int iobtained,int itotal)
{
    float fpercentage = 0.0f;
   fpercentage = ((float)iobtained/(float)itotal) * 100;
   return fpercentage;
}

int main()
{
  
    int iValue1 = 0;
    int iValue2 = 0;
    float fResult = 0.0f;

    printf("enter the obtained marks\n");
    scanf("%d",&iValue1);

    printf("enter total marks\n");
    scanf("%d",&iValue2);

    fResult = calculatepercentage(iValue1,iValue2);

    printf("your percentage is %f",fResult);

    return 0;

}