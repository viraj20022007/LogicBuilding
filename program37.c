#include<stdio.h>

void Display(int ivalue)
{
    int icnt = 0;

    icnt = 1;
    while(icnt <= ivalue)
    {
        printf("%d jay ganesh",icnt); 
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