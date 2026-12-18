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
    int iCount = 0;

    while(first != NULL)
    {
        iCount++;
        first = first ->next;
    }

    return iCount;
}

void Display(PNODE first)
{
    printf("\n NULL <=> ");
    while(first != NULL)
    {
        printf("| %d | <=> ",first -> data);
        first = first -> next;
    }

    printf("NULL\n");
}

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = iNo;
    newn -> next = NULL;
    newn -> prev = NULL;        // $

    if(NULL == *first)      // if LL is empty
    {
        *first = newn;
    }
    else
    {
        newn -> next = *first;
        (*first) -> prev = newn;        // $
        *first = newn;
    }
}

void InsertLAst(PPNODE first, int iNo)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = iNo;
    newn -> next = NULL;
    newn -> prev = NULL;        // $

    if(NULL == *first)      // if LL is empty
    {
        *first = newn;
    }
    else
    {
        temp = *first;
        
        while(temp-> next != NULL)
        {
            temp = temp -> next;
        }

        temp -> next = newn;
        newn -> prev = temp;      // $
    }
}

void InsertAtPos(PPNODE First, int iNO, int iPos)
{

}

void DeleteFirst(PPNODE first)
{
    if(*first == NULL)
    {
        return;
    }
    else if((*first)->next == NULL)
    {
        free(*first);
        *first = NULL;
    }
    else
    {
         *first = (*first)->next;
        free((*first)->prev); 
        (*first)-> prev = NULL;   // $
    }
}

void DeleteLAst(PPNODE first)
{
    PNODE temp = NULL;

    if(*first == NULL)
    {
        return;
    }
    else if((*first)->next == NULL)
    {
        free(*first);
        *first = NULL;
    }
    else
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

void DeleteAtPos(PPNODE first, int iPos)
{

}

int main()
{
    int iRet = 0;

    PNODE head = NULL;

    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);

    InsertLAst(&head,101);
    InsertLAst(&head,111);
    InsertLAst(&head,121);

    Display(head);

    iRet = Count(head);
    printf("Number of elements are : %d\n",iRet);

    DeleteFirst(&head);

    Display(head);

    iRet = Count(head);
    printf("Number of elements are : %d\n",iRet);

    DeleteLAst(&head);

    Display(head);

    iRet = Count(head);
    printf("Number of elements are : %d\n",iRet);

    return 0;
}