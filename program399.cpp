#include<iostream>
using namespace std;

float Addition(float Arr[],int iSize)
{
    float fSum = 0.0f;
    int i = 0;

    for( i = 0; i < fSize; i++)
    {
        fSum = fSum + Arr[i];
    }
    return fSum;
}

int main()
{
    float Brr[] = {10.0f, 20.0f, 30.0f, 40.0f};
    float fRet = 0.0f;

    fRet = Addition(Brr, 4);

    cout << "Addition is : " << fRet <<"\n";

    return 0;
}