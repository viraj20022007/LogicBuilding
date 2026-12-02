#include<stdio.h>

int main()
{
    char Arr[30];

    printf("enter your name : \n");
    scanf("%[^'\n']s",Arr);         //accepts till fir-st space only

    printf("Your name is : %s\n",Arr);

    return 0;
}