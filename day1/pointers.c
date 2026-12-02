#include<stdio.h>
int main ()
{
    int x = 10;
    int *ptr = &x;

    printf("The value of x:%d\n",x);
    printf("Address of x:%p\n",&x);
    printf("th value in the address:%d\n",*ptr);
    return 0;
}       