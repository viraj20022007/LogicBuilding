//input : 4
/*output :  1   1   1   1          i means rows 
            2   2   2   2          j means columns 
            3   3   3   3
            4   4   4   4
*/            
#include<stdio.h>

void Display(int iRow , int iCol)
{
    int i = 0, j = 0;

    for(i = 1; i<=iRow; i++)        //outer loop
    {
        for(j= 1; j<=iCol; j++)     //inner loop
        {
            printf("%d\t",i);
        }
        printf("\n");
    }
   
}

int main()
{
    int iValue1 = 0 , iValue2 = 0;

    printf("Enter number of rows : \n");
    scanf("%d",&iValue1);

    printf("Enter number of column : \n");
    scanf("%d",&iValue2);


    Display(iValue1,iValue2);

    return 0;
}