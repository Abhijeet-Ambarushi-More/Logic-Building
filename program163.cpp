#include<iostream>
using namespace std;

#pragma pack(1)
class ArrayX
{
    public:
        int *Arr;
        int iSize;
        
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
    cout<<aobj1->iSize<<"\n";   

    aobj1->iSize = 0;   // Issue (Someone might delete the pointer but array will be there in heap...causes memory leak)
    aobj1->Arr = NULL;  // Issue

    delete aobj1;

    return 0;
}