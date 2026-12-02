#include<stdio.h>              
#include<stdlib.h>

void CountEven(int Arr[] , int iSize)
{
  int  iCnt = 0 , iCount = 0;


    for(iCnt = 0 ; iCnt < iSize; iCnt++)
        {
            if(Arr[iCnt] % 2 == 0)
            {
                iCount++;
            } 
      
        }
}

int main()
{
    int iLength = 0 , iCnt = 0, iRet;
    int *ptr = NULL;

    //step 1 : accept the no of elements from user
    printf("Enter the number of elements : \n");
    scanf("%d",&iLength);

    //step 2 : allocate the memory dynamically
    ptr = (int *)malloc(iLength * sizeof(int));

    //step 3 :accept the values and store into the dynamic memory
    printf("Enter the elements : \n");
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    //step4 : perform the oprations (logic)
    iRet= CountEven(ptr,iLength);
    printf("total no of even no is %d\n",iRet);
   

    //step5
    free(ptr);

    return 0;
}