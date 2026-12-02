#include<iostream>
using namespace std;

class Array
{
    public:

        int *Arr;
        int iSize;
    
        Array(int iLength)
        {
            cout << "Inside Constructor\n";
            iSize = iLength;
            Arr = new int[iSize];
        }

        ~Array()
        {
            cout << "Inside Destructor\n";
            delete []Arr;
        }

        void Accept()
        {
            int i = 0;
            cout << "Enter the elements\n";
            for(i = 0; i < iSize; i++)
            {
                cin>>Arr[i];
            }
        }

        void Display()
        {
            int i = 0;
            cout << "Elements are\n";
            for(i = 0; i < iSize; i++)
            {
                cout << Arr[i] << "\n";
            }
        }
};

int main()
{
    Array aobj(5);

    aobj.Accept();
    aobj.Display(); 

    return 0;
}