#include<iostream>
using namespace std;

class Array
{
    public:

        int *Arr;
        int iSize;
    
        Array(int iLength)
        {}
        ~Array()
        {}

        void Accept()
        {}    
    
        void Display()
        {}

        int Addition()
        {} 
};

        Array :: (int iLength)
        {
            cout << "Inside Constructor\n";
            iSize = iLength;
            Arr = new int[iSize];
        }
        
        Array :: ~Array()
        {
            cout << "Inside Destructor\n";
            delete []Arr;
        }
        
        void Array :: Accept()
        {
            int i = 0;
            cout << "Enter the elements\n";
            for(i = 0; i < iSize; i++)
            {
                cin>>Arr[i];
            }
        }

        Array :: void Display()
        {
            int i = 0;
            cout << "Elements are\n";
            for(i = 0; i < iSize; i++)
            {
                cout << Arr[i] << "\n";
            }
        }

        Array :: int Addition()
        {
            int iSum = 0;
            for(int i = 0; i < iSize; i++)
            {
            iSum += Arr[i];
            }
            return iSum;
        }    
int main()
{
    Array aobj(5);

    aobj.Accept();
    aobj.Display(); 

    int iRet = aobj.Addition();

    return 0;
}