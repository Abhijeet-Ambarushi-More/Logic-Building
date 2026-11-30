#include<iostream>
using namespace std;

class ArrayX
{
    public:
        int *Arr;
        int iSize;
};

int main()
{
   ArrayX aobj;

   cout<<sizeof(aobj)<<endl;    // 16 bytes (8 byte pointer + 4 bytes int + 4 bytes padding)

    return 0;
}