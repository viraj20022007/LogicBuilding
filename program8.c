#include<stdio.h>
////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Addition 
//  Description   : it is used to perform addition of 2 float values
//  Input   :       float, float
//  Output  :       float
//  Author  :       viraj kondhalkar
//  Date    :       06/10/2024
//
////////////////////////////////////////////////////////////////////////////////////////


float Addition(float fValue1, float fValue2)
{
    float fAdd = 0.0f;                             // local variables for result
    fAdd = fValue1 + fValue2;                      // bussiness logic 
    return fAdd;
}

////////////////////////////////////////////////////////////////////////////////////////
//
// this application is used to perform addition of 2 nos
//
///////////////////////////////////////////////////////////////////////////////////////
int main()
{
    float fNo1 = 0.0f , fNo2 = 0.0f , fAns = 0.0f;     // local variables for input

    printf("enter the first no : \n");
    scanf("%f",&fNo1);

    printf("enter the second no : \n");
    scanf("%f",&fNo2);

    fAns = Addition(fNo1,fNo2);

    printf("addition is %f",fAns);                    //local call

    return 0;

}