#include<iostream>
using namespace std;

#pragma pack(1)
class ArrayX
{
    private:
        int *Arr;
        int iSize;

        public:
        ArrayX(int X)
        {
            iSize = X;              // Characteristics initialisation
            Arr = new int[iSize];   // Resource allocation
        }

        // Destructor
        ~ArrayX()
        {
            delete []Arr;           // Resource deallocation
        }
};

int main()
{
    ArrayX *aobj1 = new ArrayX(5);

    // Logic (Funstion call)
    cout<<aobj1->iSize<<"\n";   // Error

    aobj1->iSize = 0;   // Error
    aobj1->Arr = NULL;  // Error

    delete aobj1;

    return 0;
}