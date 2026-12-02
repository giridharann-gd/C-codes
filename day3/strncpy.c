#include<stdio.h>
#include<string.h>
int main ()
{
    char name[] = "giridharann";
    char pet[10];

    strncpy(pet, name , 4);
    printf("%s\n",pet);

    return 0;
}
