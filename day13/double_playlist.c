
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<termios.h>
#include<unistd.h>

struct node
{
    char song[100];
    struct node* next;
    struct node* prev;
};

// Read songs from CSV file
struct node* readsongs()
{
    FILE *file = fopen("../songs.csv", "r");

    if(file == NULL)
    {
        printf("FILE OPENING FAILED\n");
        return NULL;
    }

    printf("File opened Successfully\n");

    struct node* head = NULL;
    struct node* temp = NULL;

    char lyrics[100];

    while(fgets(lyrics, sizeof(lyrics), file))
    {
        struct node* newnode = malloc(sizeof(struct node));

        // Remove newline
        lyrics[strcspn(lyrics, "\n")] = '\0';

        strcpy(newnode->song, lyrics);
        newnode->next = NULL;
        newnode->prev = NULL;

        if(head == NULL)
        {
            head = newnode;
            temp = newnode;
        }
        else
        {
            temp->next = newnode;
            newnode->prev = temp;
            temp = newnode;
        }
    }

    fclose(file);
    return head;
}

// Function to detect keyboard input
int getkey()
{
    struct termios oldt, newt;

    tcgetattr(STDIN_FILENO, &oldt);

    newt = oldt;
    newt.c_lflag &= ~(ICANON | ECHO);

    tcsetattr(STDIN_FILENO, TCSANOW, &newt);

    int ch = getchar();

    if(ch == 27)
    {
        int second = getchar();

        if(second == '[')
        {
            int arrow = getchar();

            if(arrow == 'C')
                ch = 'R';

            else if(arrow == 'D')
                ch = 'L';
        }
    }

    tcsetattr(STDIN_FILENO, TCSANOW, &oldt);

    return ch;
}
// Function to play songs
void playsong(struct node* head)
{
    if(head == NULL)
    {
        printf("Playlist is empty!\n");
        return;
    }

    struct node* temp = head;

    while(temp != NULL)
    {
        printf("\nNow Playing: %s\n", temp->song);

        int key = getkey();

        // Next Song
        if(key == 'R')
        {
            if(temp->next != NULL)
            {
                temp = temp->next;
            }
            else
            {
                printf("\nYou reached the last song!\n");
            }
        }

        // Previous Song
        else if(key == 'L')
        {
            if(temp->prev != NULL)
            {
                temp = temp->prev;
            }
            else
            {
                printf("\nYou are already at the first song!\n");
            }
        }
    }
}
// Main function
int main()
{
    struct node* head = readsongs();

    playsong(head);

    struct node* temp;

    while(head != NULL)
    {
        temp = head;
        head = head->next;
        free(temp);
    }

    return 0;
}
