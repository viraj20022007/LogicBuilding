/*
    step1 :  understand the problem statement
    step2 : write the algorithm 
    step3 : decide the programming language
    step4 : write the program 
    step5 : test the program
*/

/*
    problem statement :
    write program which is used to perform ADDITION of two numbers.
*/

/*
    step1 : understand the problem statement
    user is going to enter the data in decimal format
    if entered data is negative we have to convert it to positive value.
*/

/*
     step2 : write the algorithm 

     START 
        accept first input
        accept the ssecond input
        if any of the input is negatie then convert it into positive
        performthe addition of that accepted values 
        display the addition
     STOP              
*/

/*
     step3 : decide the programming language
     according to the program statement we select c programming
*/

/*
  step4 : write the program 
  
*/
#include<stdio.h>

float Addition(float fValue1, float fValue2)
{
    float fAdd = 0.0f;
    fAdd = fValue1 + fValue2;
    return fAdd;
}

int main()
{
    float fNo1 = 0.0f , fNo2 = 0.0f , fAns = 0.0f;

    printf("enter the first no : \n");
    scanf("%f",&fNo1);

    printf("enter the second no : \n");
    scanf("%f",&fNo2);

    fAns = Addition(fNo1,fNo2);

    printf("addition is %f",fAns);

    return 0;

}