#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<time.h>

int main()
{
    char original[100] = "apple";
    char word[100];
    strcpy(word , original);
    char guess[100];
    char flag;
    int a , b;

    srand(time(NULL));
    int n = strlen(word);
    for(a = n-1; a>0; a--)
    {
        b = rand()%(a+1);
        flag = word[a];
        word[a] = word[b];
        word[b] = flag;
    }

    printf("--- GUESS THE WORD ---\n");
    printf("Shuffled word: %s\n", word);
    while(1)
    {
        printf("Enter your word:");
        scanf("%s",guess);
        int answer = strcmp(guess , original);
        if( answer == 0)
        {
            printf("YOU WIN\n");
            break;
        }
        else
        {
            printf("Wrong guess!! Try again\n");
        }
    }
    return 0;
}