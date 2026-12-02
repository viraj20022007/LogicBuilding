#include<iostream>
using namespace std;

 template <class T>
T Addition(T Arr[], int iSize)
{
    T dSum ;
    int i = 0;

    for (i = 0; i < iSize; i++)
    {
        dSum = dSum + Arr[i];
    }
    return dSum;
}

int main()
{
    double Drr[] = {10.234, 20.123, 30.456, 40.345};
    double dRet = 0.0;

    dRet = Addition(Drr, 4);

    cout << "Addition is : " << dRet << "\n";

    return 0;
}
