#include<stdio.h>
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
    float fAdd = 0.0f;                           // local variables for result
    
    //updator
    if (fValue1 < 0.0f)
    {
        fValue1 = -fValue1;
    }
    if(fValue2 < 0.0f)
    {
        fValue2 = -fValue2;
    }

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

/*


TEST CASE 1
enter the first no :
10.0
enter the second no :
20.0
addition is 30.000000

TEST CASE 2
enter the first no :
-10.0
enter the second no :
20.0
addition is 30.000000

TEST CASE 3
enter the first no :
10.0
enter the second no :
-20.0
addition is 30.000000

TEST CASE 4
enter the first no :
-10.0
enter the second no :
-20.0
addition is 30.000000



*/