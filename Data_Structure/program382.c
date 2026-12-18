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
    while(first != NULL)        // type 1
    {
        printf("| %d | -> ",first->data);
        first = first -> next;
    }

    printf("NULL\n");
}

int Count(PNODE first)
{   
    int iCount = 0;

    while(first != NULL)        // type 1 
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

    if(NULL == *first)   // LL is empty
    {
        *first = newn;
    }
    else                // LL contsins atleast onw NODE
    {
        newn->next=*first;      // junya poracha khandya vr navin porane hat thevla
        *first = newn;          // 
    }
}

void InsertLast(PPNODE first, int iNo)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));     // ata node banala

    newn->data = iNo;
    newn->next = NULL;

    if(*first == NULL)   // LL is empty
    {
        *first = newn;
    }
    else                // LL contsins atleast onw NODE
    {
        temp = *first;

        while(temp->next != NULL)       // type 2
        {
            temp = temp -> next;
        }

        temp -> next = newn;

    }}

void InsertAtPos(PPNODE first, int iNo, int iPos)
{}

void DeleteFirst(PPNODE first)
{
    PNODE temp = NULL;
    if(*first == NULL)                  // LL is empty
    {
        return;
    }
    else if((*first) -> next == NULL)     // LL contains exaxct 1 node  // need bracket for *first as -> has higher priority than *
    {
        free(*first);
        *first = NULL;
    }
    else                                // LL contains more than 1 node      
    {
        temp = *first;

        *first = (*first) -> next;
        free(temp);
    }
}

void DeleteLast(PPNODE first)
{
    PNODE temp = NULL;

    if(*first == NULL)                  // LL is empty
    {
        return;
    }
    else if((*first) -> next == NULL)     // LL contains exaxct 1 node  // need bracket for *first as -> has higher priority than *
    {
        free(*first);
        *first = NULL;
    }
    else                                // LL contains more than 1 node      
    {
        temp = *first;

        while(temp -> next -> next != NULL)
        {
            temp = temp -> next;
        }

        free(temp->next);
        temp->next = NULL;
    }
}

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
    
    InsertLast(&head,111);
    InsertLast(&head,121);

    Display(head);
    iRet = Count(head);

    printf("NUmber of nodes are : %d\n",iRet);

    DeleteFirst(&head);

    Display(head);
    iRet = Count(head);

    printf("NUmber of nodes are : %d\n",iRet);

    DeleteLast(&head);

    Display(head);
    iRet = Count(head);

    printf("NUmber of nodes are : %d\n",iRet);

    return 0;
}