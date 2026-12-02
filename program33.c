#include<stdio.h>

void Display(int iNo)
{
    int icnt =  0;
    //     1               2            3
   for(icnt = 1 ; icnt<= ifrequency ; icnt++)
    {
        printf("%d\n",icnt);   //4
    } 
}

int main()
{
   
    int ifrequency = 0;

    printf("enter the frequency :\n");
    scanf("%d",&ifrequency);

    Display(ifrequency);

    return 0;
    
}