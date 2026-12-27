#include<iostream>
using namespace std;

template <class T>
class ArrayX
{
    public:
        T *Arr;
        int Size;

        ArrayX(T No)
        {
            Size = No;
            Arr = new T[Size];
        }

        ~ArrayX()
        {
            delete []Arr;
        }

        void Accept()
        {
            int i = 0;

            cout<<"Enter the elements : \n";

            for(i = 0; i < Size; i++)
            {
                cin>>Arr[i];
            }
        }

        void Display()
        {
            int i = 0;

            cout<<"Elements of the array are : \n";

            for(i = 0; i < Size; i++)
            {
                cout<<Arr[i]<<"\n";
            }
        }

        T Summation()
        {
            int i = 0;
            T Sum = 0;

            cout<<"Elements of the array are : \n";

            for(i = 0; i < Size; i++)
            {
                Sum = Sum + Arr[i];
            }

            return Sum;
        }
};

// as cin and cout are already generic so no need to change

int main()
{
    ArrayX <float>aobj(5);                // new line of syntax

    aobj.Accept();
    aobj.Display();

    cout<<"Summation of elements is : "<<aobj.Summation()<<"\n";

    return 0;
}