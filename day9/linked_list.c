#include<stdio.h>
struct node
{
    int data;
    struct node *next;
};

int main()
{
    struct node third = {30 , NULL};
    struct node second = {20 , &third};
    struct node first = {10 , &second};

    struct node *temp = &first;

    while(temp !=NULL)
    {
        printf(" %d ", (*temp).data);
        temp = (*temp).next;
    }
    return 0;
}
