#include<iostream>
using namespace std;

class Array
{
    public:
        int *Arr;
        int iSize;

    Array(int A)
    {
        iSize = A;
        Arr = new int[iSize];
    }

    ~Array()
    {
        delete []Arr;
    }

    void Accept()
    {
        int iCnt = 0;
        cout<<"enter the values :\n";
        for(iCnt = 0; iCnt < iSize ; iCnt++)
            {   
                cin>>Arr[iCnt];
            }
    }

    void Display()
    {
        int iCnt = 0;
        cout<<"values from the array are : \n";
        for(iCnt = 0; iCnt < iSize ; iCnt++)
        {
            cout<<Arr[iCnt]<<"\n";
        }
    }

     void DisplayR()
    {
        int iCnt = 0;
        cout<<"values from the array are : \n";
        for(iCnt = iSize-1 ; iCnt < iSize ; iCnt++)
        {
            cout<<Arr[iCnt]<<"\n";
        }
    }

    int CountEven()
    {
        iCnt = 0 , iCount = 0;
        for(iCnt = 0 ; iSize ; iCnt++)
        {
            if( Arr[iCnt] % 2 == 0)
            {
                iCount++;
            }
        }
        return iCount;
    }
};

int main()
{
    int iLength  = 0 ;

    cout<<"enter number of elements that you want to store :\n";
    cin>>iLength;

    Array aobj(iLength);
    
    aobj.Accept();
    aobj.Display();

    iRet = aobj.DisplayR()



    return 0;
}