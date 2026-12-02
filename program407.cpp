#include<iostream>
using namespace std;

template <class T>
class Array
{
    public:
 
        T *Arr;
        int iSize;
    
        Array(int iLength);
        ~Array();
        void Accept();
        void Display();
        T Addition();
        
};
        template <class T>
        Array<T> :: Array(int iLength)
        {
            cout << "Inside Constructor\n";
            iSize = iLength;
            Arr = new T[iSize];
        }

        template <class T>
        Array<T> :: ~Array()
        {
            cout << "Inside Destructor\n";
            delete []Arr;
        }
        
        template <class T>
        void Array<T> :: Accept()
        {
            int i = 0;
            cout << "Enter the elements\n";
            for(i = 0; i < iSize; i++)
            {
                cin>>Arr[i];
            }
        }

        template <class T>
        void Array<T>::Display()
        {
            int i = 0;
            cout << "Elements are\n";
            for(i = 0; i < iSize; i++)
            {
                cout << Arr[i] << "\n";
            }
        }

        template <class T>
        T Array<T> :: Addition()
        {
            T iSum = 0;
            for(int i = 0; i < iSize; i++)
            {
            iSum = iSum + Arr[i];
            }
            return iSum;
        }    
int main()
{
    Array <float>aobj(5);
    float iRet = 0.0f;

    aobj.Accept();
    aobj.Display(); 

    iRet= aobj.Addition();

    return 0;
}