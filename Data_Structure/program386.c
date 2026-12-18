#include<stdio.h>
#include<stdlib.h>

#pragma pack (1)

struct node
{
    int data;
    struct node *next;
    struct node *prev;      // $
};

typedef struct node  NODE;
typedef struct node*  PNODE;
typedef struct node**  PPNODE;

int Count(PNODE first)
{
    return 0;
}

void Display(PNODE first)
{

}

void InsertFirst(PPNODE first, int iNo)
{

}

void InsertLAst(PPNODE first, int iNO)
{

}

void InsertAtPos(PPNODE First, int iNO, int iPos)
{

}

void DeleteFirst(PPNODE first)
{

}

void DeleteLAst(PPNODE first)
{

}

void DeleteAtPos(PPNODE first, int iPos)
{

}

int main()
{
    PNODE head = NULL;

    return 0;
}