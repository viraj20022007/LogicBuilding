/*
    8  9.30
    9  10.30
    10 11.30
*/

#include<stdio.h>

void DisplayTimeTable(int istd)
{
    switch(istd)
    {
        case 8:
            printf("your exam is at 9.30 AM\n");
            break;

        case 9:
            printf("your exam is at 10.30 AM\n");
            break;
    
        case10:
            printf("your exam is at 11.30 AM\n");
            break;

        default:
            printf("sorry we dont have the information about your standard\n");    
    }
}
int main()
{
    int iValue = 0;

    printf("please enter you standard : \n");
    scanf("%d",&iValue);

    DisplayTimeTable(iValue);

    return 0;
}