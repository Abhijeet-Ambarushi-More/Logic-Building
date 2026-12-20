#include<iostream>
using namespace std;

#pragma pack(1)
struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

class SinglyLL
{
    public:
        PNODE first;

    SinglyLL()
    {   cout<<"Inside Constructor\n";          //  c++     java    Python
        this->first = NULL;                    // this->   this.    self.
    }
};

int main()
{
    SinglyLL sobj;

    

    return 0;
}