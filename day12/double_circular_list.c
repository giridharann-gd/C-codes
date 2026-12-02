#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node* next;
    struct node* prev;
};

//Create Node
struct node* create_node(int data)
{
    struct node* newnode =(struct node*)malloc(sizeof(struct node));
    newnode->data = data;
    newnode->next = NULL;
    newnode->prev = NULL;
    
    return newnode;
}

//Insert at Beginning
void insert_first(struct node** head , int data)
{
    struct node* newnode = create_node(data);
    if(*head == NULL)
    {
        *head = newnode;
        newnode->next = newnode;
        newnode->prev = newnode;
        return;
    }
    struct node* temp = *head;
    struct node* temp2  = *head;

    do
    {
        temp2 = temp2->next;
    }while(temp2->next != *head);

    temp2->next = newnode;
    newnode->prev = temp2;
    newnode->next = temp;
    temp->prev = newnode;
    *head = newnode;
}

//Insert at End
void insert_end(struct node** head , int data)
{
    struct node* newnode = create_node(data);
    if(*head == NULL)
    {
        *head = newnode;
        newnode->next = newnode;
        newnode->prev = newnode;
        return;
    }

    struct node* temp = *head;
    struct node* temp2 = *head;
    do
    {
        temp2 = temp2->next;
    }while(temp2->next != *head);

    newnode->next = temp2->next;
    temp2->next = newnode;
    newnode->prev = temp2;
    temp->prev = newnode;
}

//Insert at position
void insert_position(struct node** head , int data , int position)
{
    if(position <= 0)
    {
        printf("Position should be greater then or equal to 1");
        return;
    }
    if(position == 1)
    {
        insert_first(head , data);
        return;
    }
    if(*head == NULL)
    {
        printf("Linked List is Empty , Position Out of Range\n");
        return;
    }
    struct node* newnode = create_node(data);
    struct node* temp = *head;

    for(int i = 0; i<position-1; i++)
    {
        if(temp->next == *head)
        {
            printf("Position out of range\n");
            free(newnode);
            return;
        }
        temp =  temp->next;
    }
    temp->next->prev = newnode;
    newnode->next = temp->next;
    newnode->prev = temp;
    temp->next = newnode;
}

//Delete at First
void delete_first(struct node** head)
{
    if(*head == NULL)
    {
        printf("List is Empty");
        return;
    }
    struct node* temp = *head;

    if(temp->next == temp)
    {
        temp->next = NULL;
        temp->prev = NULL;
        (*head) = NULL;
        free(temp);
        return;
    }

    (*head) = temp->next;
    struct node* temp2 = *head;
    
    do
    {
        temp2 = temp2->next;
    }while(temp2->next != temp);
    temp2->next = *head;
    (*head)->prev = temp2;
    free(temp);
}

//Delete at End
void delete_end(struct node** head)
{
    if(*head == NULL)
    {
        printf("List is Empty");
        return;
    }
    struct node* temp = *head;

    if(temp->next == temp)
    {
        temp->next = NULL;
        temp->prev = NULL;
        (*head) = NULL;
        free(temp);
        return;
    }
    do
    {
        temp = temp->next;
    }while(temp->next != *head);
    temp->prev->next = *head;
    (*head)->prev = temp->prev;
    free(temp);
}

//Delete at Position
void delete_position(struct node** head , int position)
{
    if(position <= 0)
    {
        printf("Position should be greater then or equal to 1");
        return;
    }
    if(position == 1)
    {
        delete_first(head);
        return;
    }
    if(*head == NULL)
    {
        printf("Linked List is Empty , Position Out of Range\n");
        return;
    }

    struct node* temp = *head;
    for(int i = 0; i<position-1; i++)
    {
        if(temp->next == *head)
        {
            printf("Position is Out of Range\n");
            return;
        }
        temp = temp->next;
    }
    temp->prev->next = temp->next;
    temp->next->prev = temp->prev;
    free(temp);
}

//Search for a value
void search(struct node* head , int key)
{
    if(head == NULL)
    {
        printf("List is already empty");
        return;
    }
    struct node* temp = head;

    do
    {
        if(temp->data == key)
        {
            printf("Element %d found in the List\n",key);
            return;
        }
        temp = temp->next;
    }while(temp != head);
    printf("Element %d not found in the list\n",key);
}

//Release Allocated Memory
void release(struct node** head)
{
    if(*head == NULL)
    {
        return;
    }
    struct node* temp = (*head)->next;
    while(temp != *head)
    {
        struct node*temp2 = temp->next;
        free(temp);
        temp = temp2;
    }
    free(*head);
    *head = NULL;
}

//Print Forward
void print_forward(struct node* head)
{
    if(head == NULL)
    {
        printf("List is Empty");
        return;
    }
    struct node* temp = head;
    printf("FORWARD LIST\n");
    printf("TAIL <-> ");
    do
    {
        printf("%d <-> ",temp->data);
        temp = temp->next;
    }while(temp != head);

    printf("HEAD\n");
}

//Print Backward
void print_reverse(struct node* head)
{
    if(head == NULL)
    {
        printf("List is Empty");
        return;
    }
    struct node* temp = (head)->prev;
    printf("REVERSE LIST\n");
    printf("HEAD <-> ");
    do
    {
        printf("%d <-> ",temp->data);
        temp = temp->prev;
    }while(temp->next != head);

    printf("TAIL\n");
}

//MAIN FUNCTION
int main()
{
    struct node* head = NULL;

    //INSERTING ELEMENTS
    insert_end(&head , 10);
    insert_end(&head , 20);
    insert_end(&head , 30);

    insert_first(&head , 5);
    insert_first(&head , 0);

    insert_position(&head , 15 , 3);
    insert_position(&head , 25 , 5);

    //PRINTING LINKED LIST
    printf("AFTER INSERTING\n");
    print_forward(head);
    print_reverse(head);

    //DELETING ELEMENTS
    delete_position(&head , 2);
    delete_end(&head);
    delete_first(&head);

    //PRINTING LINKED LIST
    printf("AFTER DELETION\n");
    print_forward(head);
    print_reverse(head);

    //SEARCHING ELEMENTS
    int key;
    printf("Enter the element to search: ");
    scanf("%d",&key);
    search(head , key);

    //RELEASE ALLOCATED MEMORY
    release(&head);

    return 0;
}
