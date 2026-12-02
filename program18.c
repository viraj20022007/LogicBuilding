/*
    START
        accept the percentage from user
        if perecntage are less than 40 then display FAIL
        and if it is greater than or equal to 40 then display PASS
    STOP
*/

#include<stdio.h>

void displayResult(float fpercentage)
{
    if(fpercentage < 0.0f || fpercentage > 100.0f)  //filter
    {
        printf("invalid percentage . please enter in the range 1 to 100\n");
        return;
    }
    
    if(fpercentage >= 40.00f)
    {
        printf("you are pass\n");
    }
    else
    {
        printf("you are fail\n");
    }
}

int main()
{
    float fValue = 0.0f;

    printf("enter the percentage : \n");
    scanf("%f",&fValue);

    displayResult(fValue);

    return 0;
}