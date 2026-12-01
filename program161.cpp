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

    delete aobj1;

    return 0;
}