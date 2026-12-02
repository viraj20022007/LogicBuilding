#include<stdio.h>

int main()
{
    char Arr[30];
    char *ptr = Arr;

    printf("enter string : \n");
    scanf("%[^'\n']s",Arr);         //accepts till fir-st space only

    printf("%c\n",*ptr);        //h
    ptr++;

    printf("%c\n",*ptr);        //e
    ptr++;

    printf("%c\n",*ptr);        //l
    ptr++;

    printf("%c\n",*ptr);        //l
    ptr++;

    printf("%c\n",*ptr);        //0
    ptr++;

    return 0;
}