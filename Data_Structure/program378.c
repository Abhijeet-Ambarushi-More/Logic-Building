// updated line 51 , changed sequence , this way we know there is error , instead of not knowing it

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
{
    while(first != NULL)
    {
        printf("| %d | -> ",first->data);
        first = first -> next;
    }

    printf("NULL\n");
}

int Count(PNODE first)
{   
    int iCount = 0;

    while(first)
    {
        iCount++;
        first = first->next;
    }

    return iCount;
}

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));     // ata node banala

    newn->data = iNo;
    newn->next = NULL;

    // ERROR- if we write NULL first in assigning , 
    //we will get error so we know there is problem, instead if NULL is second then we wont get error and know where the problem is
    if(NULL = *first)   // LL is empty
    {
        *first = newn;
    }
    else                // LL contsins atleast onw NODE
    {
        newn->next=*first;
        *first = newn;
    }
}

void InsertLast(PPNODE first, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));     // ata node banala

    newn->data = iNo;
    newn->next = NULL;

    if(*first = NULL)   // LL is empty
    {
        *first = newn;
    }
    else                // LL contsins atleast onw NODE
    {

    }}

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
    int iRet = 0;

    InsertFirst(&head,101);
    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);

    Display(head);
    iRet = Count(head);

    printf("NUmber of nodes are : %d\n",iRet);

    return 0;
}