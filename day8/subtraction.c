#include<stdio.h>
int main()
{
    int a = 10;
    int b = 20;

    int *add1 = &b;
    int *add2 = &a;

    printf("%p\n",add1);
    printf("%p\n",add2);

    int x = add1 - add2;

    printf("%u\n",x);
    return 0;
}