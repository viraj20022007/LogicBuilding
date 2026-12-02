#include<iostream>
using namespace std;

bool CheckBit(int iNo)
{
    int iMask = 0x;
    int iResult = 0;    
    iResult = iNo & iMask;

    if( iResult == iMask )
    {   return true;   }
    else
    {   return false;   }
}

int main()
{
    int iValue = 0;
    bool bRet = false;

    cout<<"enter te number : \n";
    cin>>iValue;

    bRet = CheckBit(iValue);

    if(bRet == true)
    {
        cout<<"14,15,16 bit is ON\n";
    }
    else
    {
        cout<<"14,15,16 bit is \n";
    }

    return 0;
}