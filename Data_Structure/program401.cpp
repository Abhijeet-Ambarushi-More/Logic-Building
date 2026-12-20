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
    private:
        PNODE first;
        int iCount = 0;
    public:
        SinglyLL()
        {   cout<<"Inside Constructor\n";          //  c++     java    Python
            this->first = NULL;                    // this->   this.    self.
            this->iCount = 0;
        }
};

int main()
{
    SinglyLL sobj;

    sobj.first = NULL;      // Error - now cant change them outside the class...so this is what we actually want
    sobj.iCount = 15;

    return 0;
}