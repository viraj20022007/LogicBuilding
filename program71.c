#include<stdio.h>

void Display(int *ptr)
{
    printf("values of the array : \n"); 
    printf("%d\n",ptr[0]);      //*(ptr + 0)
    printf("%d\n",ptr[1]);      //*(ptr + 0)
    printf("%d\n",ptr[2]);      //*(ptr + 0)
    printf("%d\n",ptr[3]);      //*(ptr + 0)

}   


int main()
{
   
    int Arr[4];
    int iCnt = 0;
    int iSum = 0;

    printf("Please enter the values : \n"); 
    for(iCnt = 0;iCnt < 4; iCnt++)
    {
        scanf("%d",&Arr[iCnt]);
    }

    Display(Arr);   //display(100)
    
    return 0;
}