#include<stdio.h>              
#include<stdlib.h>

int main()
{
    int iLength = 0 , iCnt = 0;
    int *ptr = NULL;

    //step 1 : accept the no of elements from user
    printf("Enter the number of elements : \n");
    scanf("%d",&iLength);

    //step 2
    ptr = (int *)malloc(iLength * sizeof(int));

    //step 3
    printf("Enter the elements : \n");
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    //step4
   iRet = (ptr,iLength);
  

    //step5
    free(ptr);

    return 0;
}