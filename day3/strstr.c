#include<stdio.h>
#include<string.h>
int main()
{
    char para[100] = "I am giridharann.i am currently pursuing my 2nd year B.E(ECE) at Sengunthar Engineering College";
    char str[30];

    printf("Enter a Word: ");
    scanf("%s",str);
    
    char*rec = strstr(para , str);

    if(rec != NULL)
    {
        printf("word found");
    }
    else
    {
        printf("Word Not Found");
    }
    return 0;
}

