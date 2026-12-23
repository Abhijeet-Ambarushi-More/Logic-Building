#include<iostream>
using namespace std;

#pragma pack (1)        // he fakt eka declaration sathi asta...so class sathi pan lihayacha
struct node
{
    int Data;
    struct node *next;
    struct node *prev;
};

typedef struct node NODE;
typedef struct node* PNODE;

#pragma pack (1)
class DoublyCL
{
    private:
        PNODE first;
        PNODE last;
        int iCount;
};

int main()
{
    DoublyCL DOBJ;

    cout<<sizeof(DOBJ)<<endl;

    return 0;
}