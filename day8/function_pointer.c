#include<stdio.h>
int sum(int a , int b)
{
    return a+b;
}
int main()
{
    int(*add)(int , int);

    add = &sum;

    printf("%d\n", add(14,5));

    return 0;

}