#include<stdio.h>

void Display(int iNo)
{
    int icnt = 0;
    for(icnt = 1 ; icnt <= iNo ; icnt++)
    {
        printf("jay ganesh..\n");
    }
}

int main()
{
    int ifrequency = 0;

    printf("enter the frequency : \n");
    scanf("%d",&ifrequency);

    Display(ifrequency);
     
     return 0;
}
