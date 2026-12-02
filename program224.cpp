#include<iostream>
using namespace std;

int OFFBit(int iNo ,int iPos)
{
    int iMask = 0xffffffef;
    int iResult = 0;
    
    iResult = iNo & iMask;
   
    return iResult;
}

int main()
{
    int iValue = 0;
    int iRet = 0;
    int iLocation = 0;
    
    cout<<"enter the number : \n";
    cin>>iValue;

    cout<<"enter the position : \n";
    cin>>iLocation;

    iRet = OFFBit(iValue , iLocation);

    cout<<"Number after bit OFF : "<<iRet<<"\n";

    return 0;
}