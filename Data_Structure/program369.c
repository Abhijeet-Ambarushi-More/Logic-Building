#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}NODE, *PNODE, *PPNODE;     // Another method to typedef

int main()
{
    PNODE head = NULL;

    return 0;
}