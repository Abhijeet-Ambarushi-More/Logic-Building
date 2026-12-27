#include<iostream>
using namespace std;

void Display(double Arr[], int Size)
{
    int i = 0;

    for(i = 0; i < Size ; i++)
    {
        cout<<Arr[i]<<"\n";
    }
}

double Summation(double Arr[], int Size)
{
    int i = 0;
    double Sum = 0;

    for(i = 0; i < Size ; i++)
    {
        Sum = Sum + Arr[i];
    }

    return Sum;
}

int main()
{
    double Brr[] = {10.5,20.5,30.5,40.5,50.5};

    Display(Brr,5);

    cout<<Summation(Brr,5)<<"\n";

    return 0;
}