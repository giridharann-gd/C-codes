#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node* next;
};

//Create New Node
struct node* create_node(int data)
{
    struct node* newnode = malloc(sizeof(struct node));
    if(newnode == NULL)
    {
        printf("Memory allocation failed");
        return NULL;
    }
    newnode->data = data;
    newnode->next = NULL;

    return newnode;
}

//Insert At Beginning
void insert_first(struct node** head , int data)
{
    struct node* newnode = create_node(data);
    if(*head == NULL)
    {
        newnode->next = newnode;
    }
    else
    {
        struct node* temp = *head;
        while(temp->next != *head)
        {
            temp = temp->next;
        }
        newnode->next = *head;
        temp->next = newnode;
    }
    *head = newnode;
}

//Insert at End
void insert_end(struct node** head , int data)
{
    if(*head == NULL)
    {
        insert_first(head , data);
        return;
    }
    struct node* newnode = create_node(data);
    struct node* temp =*head;
    while(temp->next != *head)
    {
        temp = temp->next;
    }
    temp->next = newnode;
    newnode->next = *head;
}

//Insert at Position
void insert_position(struct node** head , int data , int position)
{
    if(*head == NULL || position == 0)
    {
        insert_first(head , data);
    }
    struct node* temp = * head;

    for(int i = 0; i < position-1; i++)
    {
        temp = temp->next;
    }
    struct node* newnode = create_node(data);

    newnode->next = temp->next;
    temp->next = newnode;
}

//Delete at Beginning
void delete_first(struct node** head)
{
    if(*head == NULL)
    {
        printf("List is Empty");
        return;
    }
    struct node* temp = *head;
    if(temp->next  == temp)
    {
        *head = NULL;
    }
    while(temp->next != *head)
    {
        temp = temp->next;
    }
    struct node* temp2 = *head;
    
    *head = temp2->next;
    temp->next = *head;

    free(temp2);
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
    if(temp->next == *head)
    {
        *head = NULL;
        return;
    }
    while(temp->next->next != *head)
    {
        temp = temp->next;
    }
    free(temp->next);
    temp->next = *head;

}

//Delete at Position
void delete_position(struct node** head , int position)
{
    if(position < 0 || *head == NULL)
    {
        printf("List is already empty");
        return;
    }
    if(position == 0)
    {
        delete_first(head);
        return;
    }
    struct node* temp = *head;
    for(int i = 0; i<position - 1; i++)
    {
        if(temp->next == *head)
        {
            printf("Position is Invalid");
        }
        temp = temp->next;
    }
    if(temp->next == *head)
        {
            printf("Position is Invalid");
        }
    struct node* temp2 = temp->next;
    temp->next = temp2->next;
    
    free(temp2);
    return;
}

//Print Circular Linked List
void print(struct node* head)
{
    if(head == NULL)
    {
        printf("List is already empty");
    }
    struct node* temp = head;
    
    do
    {
        printf("%d ->",temp->data);
        temp = temp->next;
    }while(temp != head);

    printf("HEAD\n\n");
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

//MAIN FUNCTION
int  main()
{
    struct node* head = NULL;

    // Insert nodes
    insert_end(&head, 10);
    insert_end(&head, 20);
    insert_first(&head, 5);
    insert_position(&head, 15, 2);

    printf("Circular Linked List: \n");
    print(head);

    // Delete nodes
    delete_end(&head);
    delete_position(&head, 1);

    printf("After deletion: \n");
    print(head);

    //Search for an element
    int key;
    printf("Enter the element to search: ");
    scanf("%d",&key);
    search(head , key);

    //Free allocated memory
    release(&head);

    return 0;
}