#include<iostream>
using namespace std;

template <class T>
void Display(T Arr[], int Size)
{
    int i = 0;

    for(i = 0; i < Size ; i++)
    {
        cout<<Arr[i]<<"\n";
    }
}

template <class T>
T Summation(T Arr[], int Size)
{
    int i = 0;
    T Sum = 0;      // this will work for double also

    for(i = 0; i < Size ; i++)
    {
        Sum = Sum + Arr[i];
    }

    return Sum;
}

int main()
{
    double Brr[] = {10.5,20.5,30.5,40.5,50.5};
    int Crr [] = {10,20,30,40,50};

    Display(Brr,5);

    cout<<Summation(Brr,5)<<"\n";

    Display(Crr, 5);

    cout<<Summation(Crr,5)<<"\n";

    return 0;
}