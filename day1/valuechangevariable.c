#include<stdio.h>
int main()
{
    int number = 10;
    printf("initial value:%d\n",number);
    number = 20;
    printf("changed value:%d\n",number);
    number = number + 10;
    printf("final value:%d\n",number);
    return 0;
}