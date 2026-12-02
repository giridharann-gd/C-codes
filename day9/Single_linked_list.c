#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node* next; 
};

//Create node
struct node* create_node(int data)
{
    struct node* newnode =(struct node*)malloc(sizeof(struct node));
    newnode->data = data;
    newnode->next = NULL;
    return newnode;
}

//Insert new element at beginning
void insert_first(struct node** head , int data)
{
    struct node* newnode = create_node(data);
    newnode->next = *head;
    *head = newnode;
}

//Insert new element at end
void insert_end(struct node** head , int data)
{
    struct node* newnode = create_node(data);
    if(*head == NULL)
    {
        *head = newnode;
        return;
    }
    struct node* temp =*head;
    while(temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = newnode; 
}

//Insert at specific position
void insert_position(struct node** head, int data , int position)
{
    struct node* newnode = create_node(data);
    if(position == 0)
    {
        insert_first(head , data);
        return;
    }
    struct node* temp = *head;
    for(int i = 0; temp != NULL && i < position - 1; i++)
    {
        temp = temp->next;
    }
    if(temp == NULL)
    {
        printf("Position out of  range");
        free(newnode);
        return;
    }
    newnode->next = temp->next;
    temp->next = newnode;
}

//Delete at first
void delete_first(struct node** head)
{
    if(*head == NULL)
    {
        printf("List is empty");
        return;
    }
    struct node* temp = *head;
    *head = temp->next;
    free(temp);
}

//Delete at end
void delete_end(struct node** head)
{
    if(*head == NULL)
    {
        printf("List  is empty");
        return;
    }
    struct node* temp = *head;
    if(temp->next == NULL)
    {
        free(temp);
        *head = NULL;
        return;
    }
    while(temp->next->next != NULL)
    {
        temp = temp->next;
    }
    free(temp->next);
    temp->next = NULL;
}

//Delete at specific position
void delete_position(struct node** head , int position)
{
    if(*head ==NULL)
    {
        printf("List is empty");
        return;
    }
    struct node* temp =*head;
    if(position == 0)
    {
        delete_first(head);
        return;
    }
    for(int i = 0; i<position-1 ; i++)
    {
        temp = temp->next;
    }
    if(temp == NULL || temp->next == NULL)
    {
        printf("Position out of range");
        return;
    }
    struct node* next = temp->next->next;
    free(temp->next);
    temp->next = next;  
}

//Print Linked List
void print(struct node* head)
{
    struct node* temp = head;
    while(temp != NULL)
    {
        printf("%d ->",temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

//Main Function
int main()
{
    struct node* head = NULL;

    int a;
    int b;

    //insert at beginning
    printf("Enter a number: \n");
    scanf("%d",&a);
    insert_first(&head , a);
    printf("Linked List after inserting the numbber at beginning: \n");
    print(head);

    printf("Enter a number: \n");
    scanf("%d",&a);
    insert_first(&head , a);
    printf("Linked List after inserting the numbber at beginning: \n");
    print(head);

    //Insert at end
    printf("Enter a number: \n");
    scanf("%d",&a);
    insert_end(&head , a);
    printf("Linked List after inserting the numbber at End: \n");
    print(head);

    printf("Enter a number: \n");
    scanf("%d",&a);
    insert_end(&head , a);
    printf("Linked List after inserting the numbber at End: \n");
    print(head);

    //Insert at position
    printf("Enter a number: \n");
    scanf("%d",&a);
    printf("Enter  the position: \n");
    scanf("%d",&b);
    insert_position(&head , a , b);
    printf("Linked List after inserting the numbber at given position: \n");
    print(head);

    printf("Enter a number: \n");
    scanf("%d",&a);
    printf("Enter  the position: \n");
    scanf("%d",&b);
    insert_position(&head , a , b);
    printf("Linked List after inserting the numbber at given position: \n");
    print(head);

    //Delete at first
    printf("Linked List after deleting the first node: \n");
    delete_first(&head);
    print(head);

    //Delete at End
    printf("Linked List after deleting the Last node: \n");
    delete_end(&head);
    print(head);

    //Delete at position
    printf("Enter the position to delete: \n");
    scanf("%d",&b);
    printf("Linked List after deletiong the node at given posion: \n");
    delete_position(&head , b);
    print(head);

    return 0;
}