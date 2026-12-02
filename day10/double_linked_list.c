#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node* next;
    struct node* prev;
}node;

//Create node
struct node* create_node(int data)
{
    struct node* newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = data;
    newnode->next = NULL;
    newnode->prev = NULL;
    return newnode;
}

//Insert a element at first
void insert_first(struct node** head , int data)
{
    struct node* newnode = create_node(data);

    if(*head == NULL)
    {
        *head = newnode;
        return;
    }
    newnode->next = *head;
    (*head)->prev = newnode;
    *head = newnode;
}

//Insert at End
void insert_end(struct node** head , int data)
{
    struct node* newnode = create_node(data);

    if(*head == NULL)
    {
        *head = newnode;
        return;
    }
    struct node* temp = *head;
    while(temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = newnode;
    newnode->prev = temp;
}

//Insert at position
void insert_position(struct node** head , int data , int position)
{
    if(position < 1)
    {
        printf("Positin should be greater then or equal to 1");
        return;
    }
    if(position == 1)
    {
        insert_first(head , data);
        return;
    }
    struct node* newnode = create_node(data);
    struct node* temp = *head;

    for(int i = 1; temp != NULL && i <position-1; i++)
    {
        temp = temp->next;
    }
    newnode->next = temp->next;
    newnode->prev = temp;
    if(temp->next != NULL)
    {
        temp->next->prev = newnode;
    }
    temp->next = newnode;
}

//Delete first
void delete_first(struct node** head)
{
    if(*head == NULL)
    {
        printf("List is empty\n");
    }
    struct node* temp = *head;
    *head = (*head)->next;
    if(*head != NULL)
    {
        (*head)->prev = NULL;
    }
    free(temp);
}

//Delete end
void delete_end(struct node** head)
{
    if(*head == NULL)
    {
        printf("List is empty");
    }
     
    struct node* temp = *head;
    if(temp->next == NULL)
    {
        *head = NULL;
        free(temp);
        return;
    }
    while(temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->prev->next = NULL;
    free(temp);
}

//Delete at position
void delete_position(struct node** head , int position)
{
    if(*head == NULL)
    {
        printf("List is empty\n");
        return;
    }
    if(position < 1)
    {
        printf("Positin should be greater then or equal to 1");
        return;
    }
    if(position == 1)
    {
        delete_first(head);
        return;
    }
    struct node* temp = *head;
    for(int i = 1; temp != NULL && i<position ; i++)
    {
        temp = temp->next;
    }
    if(temp->next != NULL)
    {
        temp->next->prev = temp->prev;
    }
    if(temp->prev != NULL)
    {
        temp->prev->next = temp->next;
    }
    free(temp);
}

//Print Linked List in Forward Direction
void print_forward(struct node* head)
{
    struct node* temp = head;
    if(temp ==NULL)
    {
        printf("List is empty");
        return;
    }
    printf("FORWARD LIST  ");
    while(temp != NULL)
    {
        printf("%d ->",temp->data);
        temp = temp->next;
    }
    printf("\n");
}

//Print Linked LIst in Backward Direction
void print_backward(struct node* head)
{
    struct node* temp = head;
    if(temp == NULL)
    {
        printf("List is empty");
        return;
    }
    while(temp->next != NULL)
    {
        temp = temp->next;
    }
    printf("REVERSE LIST  ");
    while(temp != NULL)
    {
        printf("%d ->",temp->data);
        temp = temp->prev;
    }
    printf("\n");
}

int main()
{
    struct node* head = NULL;

    
    insert_end(&head, 10);
    insert_end(&head, 20);
    insert_first(&head, 5);
    insert_position(&head, 15, 2);

    printf("After Insertions:\n");
    print_forward(head);
    print_backward(head);

    delete_first(&head);
    delete_end(&head);
    delete_position(&head, 2);

    printf("After Deletions:\n");
    print_forward(head);
    print_backward(head);

    return 0;
}