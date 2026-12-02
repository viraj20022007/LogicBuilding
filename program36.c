#include<stdio.h>

void Display(int ivalue)
{
    int icnt = 0;

    icnt = 1;
    while(icnt <= ivalue)
    {
        printf("jay ganesh...\n"); 
        icnt++;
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