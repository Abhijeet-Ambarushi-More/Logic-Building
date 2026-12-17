#include<stdio.h>
#include<stdlib.h>      // for malloc and free

#pragma pack(1)
struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node * PNODE;
int main()                      
{
    struct node * newn = NULL;

    newn = (struct node *) malloc(sizeof(struct node));     // newn(new node), can give any name
    newn -> data = 11;
    newn -> next = NULL;

    printf("Data from node is  %d\n", newn -> data);

    return 0;
}