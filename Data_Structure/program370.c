// Template

#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void Display(PNODE first)
{}

int Count(PNODE first)
{
    return 0;
}

void InsertFirst(PPNODE first, int iNo)
{}

void InsertLast(PPNODE first, int iNo)
{}

void InsertAtPos(PPNODE first, int iNo, int iPos)
{}

void DeleteFirst(PPNODE first, int iNo)
{}

void DeleteLast(PPNODE first, int iNo)
{}

void DeleteAtPos(PPNODE first, int iNo, int iPos)
{}

int main()
{
    PNODE head = NULL;

    return 0;
}