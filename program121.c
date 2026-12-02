//input : 4
/*output :  *   *   *   *        i means rows 
            $   $   $   $          j means columns 
            *   *   *   *  
            $   $   $   $
*/
#include<stdio.h>

void Display(int iRow , int iCol)
{
    int i = 0, j = 0;

    for(i = 1; i<=iRow; i++)        //outer loop
    {
        if( i % 2 == 0)
        {
            printf("$\t");
        }
        else
        {
            printf("*\t");
        }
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