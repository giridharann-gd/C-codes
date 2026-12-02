#include<stdio.h>
int main ()
{
    char name[30];
    int age = 19;

    sprintf(name , "I am giridharann, i am %d years old",age);

    printf("%s\n",name);

    return 0;
}