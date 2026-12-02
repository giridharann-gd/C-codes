#include<stdio.h>

int add(int a, int b)
{
    return a+b;
}

int subtract(int a, int b)
{
    return a-b;
}

void result(int a , int b , int(*operation)(int , int))
{
    printf("%d\n", operation(a , b));
}

int main()
{
    result(10 , 20 , add);
    result(50 , 20 , subtract);
    return 0;
}