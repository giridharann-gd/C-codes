#include<stdio.h>
#include<string.h>
int main()
{
    char str1[30] = "Giridharann";
    char str2[30];

    printf("Enter your word:");
    scanf("%s",str2);

    int rec = strncmp(str1 , str2 , 4);

    if(rec == 0)
    {
        printf("Common word\n");
    }
    else
    {
        printf("Error\n");
    }
    return 0;
}