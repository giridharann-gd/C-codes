#include<stdio.h>
int main()
{
    char name[] = "Giri";
    char *location = name;

    while( *location != 0 )
    {
        printf("%c",*location);
        *location++;
    }
    return 0;
}