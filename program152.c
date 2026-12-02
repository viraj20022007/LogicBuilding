#include<stdio.h>

void strlenX(char *ptr)
{
    int iCount = 0;
    while(*ptr != '\0')
    {
        iCount++;
        ptr++;
    }
    return iCount;
}

int main()
{
    char Arr[30];
    int iRet = 0;

    printf("Enter string : \n");
    scanf("%[^'\n'])s",Arr);
    
    iRet = strlenX(Arr);    //display(100);

    printf("length of string is : %d\n",iRet);

    return 0;
}