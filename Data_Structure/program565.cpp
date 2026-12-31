#include<iostream>

using namespace std;

class Searching
{
    private:
        int * Arr;
        int iSize;

    public:
        Searching(int iNo);
        ~Searching();
        
};

Searching :: Searching(int iNo)
{
    iSize = iNo;
    Arr = new int[iSize];
}

Searching :: ~Searching()
{
    delete []Arr;  // delete Arr mhnla tr fakt start cha ek element jato mhnun he lihayacha
}


int main()
{
    Searching sobj(5);

    return 0;
}