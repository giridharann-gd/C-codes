#include <stdio.h>
int main()
{
    char name[100];

    printf("Enter your name:");
    scanf("%99s\n",&name[100]);

    printf("Your name is:%s", name[100]);

    return 0;
}