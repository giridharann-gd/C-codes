#include<stdio.h>
#include<string.h>
int main()
{
    char name[30] = "giridharann";

    char a;

    printf("Enter a letter: ");
    scanf("%c", &a);

    char *rec = strchr(name , a);

    if(rec != NULL)
    {
        printf("Letter found at index: %ld\n",(rec - name));
    }
    else
    {
        printf("Letter not found\n");
    }
    return 0;
}