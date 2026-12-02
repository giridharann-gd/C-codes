#include<stdio.h>
#include<string.h>
int main()
{
    char name1[30];
    
    printf("Enter your name:");
    
    scanf("%s",name1);
    char name2[30];
    
    int m = strlen(name1);
    int i;

    for(i =0; i< m ; i--)
    {
        name2[i] = name1[m - 1 - i];
    }
    name2[m] = '\0';
    int result = strcmp(name1 , name2);

    if(result == 0)
    {
        printf("It is Palindrome\n");
    }
    else
    {
        printf("It is not Palindrome\n");
    }
    return 0;
}