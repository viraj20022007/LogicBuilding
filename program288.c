

#include<stdio.h>

int CountCapital(char *str)
{
     int iCount = 0;
   
    while(*str != '\0')
    {
        if(*str >='A' && *str <= 'Z')
        {
            iCount++;
        }
           str++;
    }
    return iCount;
}   

int main()
{
    char Arr[30];
    int iRet = 0;

    printf("enter the frequency : \n");
    scanf("%[^'\n']s",Arr);

    iRet =  CountCapital(Arr);

    printf("count capita;l is : %d",iRet);
    
    return 0;
}

