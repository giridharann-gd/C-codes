#include<stdio.h>
#include<string.h>
int main()
{
    char security[30] = "sweet";
    char password[30];

    printf("Enter password:");
    scanf("%s",password);

    int rec = strcmp(security , password);

    if(rec == 0)
    {
        printf("password is correct\n");
    }
    else
    {
        printf("Incorrect password\n");
    }
    return 0;
}