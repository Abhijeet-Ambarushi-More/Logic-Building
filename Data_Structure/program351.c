#include<stdio.h>

struct node
{
    int data;
    struct node *next;
};

int main()
{
    struct node obj;

    printf("%d\n",sizeof(obj));  // 16    // linux madhe warning ghalvayala %d jagi %lu taka
    // 4(int) + 4(padding) + 8(pointer) = 16

    return 0;
}

// windows madhe pointer 4 bytes cha ahe but consider it as 8 bytes