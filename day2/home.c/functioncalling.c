#include<stdio.h>
int sum(int a, int b)
{
    return(a+b);
}

int difference(int a, int b)
{
    return(a-b);
}

int product(int a,int b)
{
    return(a*b);
}

int divide(int a, int b)
{
    return(a/b);
}

int main()
{
    int add = sum(5 , 14);
    printf("the sum = %d\n",add);

    int minus = difference(20 , 14);
    printf("the difference = %d\n",minus);

    int multi = product(4 , 14);
    printf("the product = %d\n", multi);

    int div = divide(25 , 5);
    printf("the divide = %d\n",div);

    return 0;
}