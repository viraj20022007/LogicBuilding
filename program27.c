#include<stdio.h>

void Display()
{
    int icnt = 0;

    for(icnt = 1 ; icnt <= 11 ; icnt++)
    {
      Display();
    }     
}

int main
{
    Display();

    return 0;
}