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

int main()
{
    double Brr[] = {10.5,20.5,30.5,40.5,50.5};

    Display(Brr,5);

    return 0;
}