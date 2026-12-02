#include<stdio.h>
int main()
{
    int x = 5;
    int *a = &x;
    int **b = &a;

    printf("%zu bytes\n", sizeof(**b));
    printf("%zu bytes\n",sizeof(*a));

    return 0;
}