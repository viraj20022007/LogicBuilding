#include<iostream>
using namespace std;

bool CheckBit(int iNo)
{
    int iMask = 2;
    int iResult = 512;    ///512 = 10 th bit 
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
        cout<<"bit is ON\n";
    }
    else
    {
        cout<<"bit is OFF\n";
    }

    return 0;
}