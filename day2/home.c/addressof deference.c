#include<stdio.h>
int main()
{
    int num = 10;
    int* house = &num;

    printf("Number=%d\n",num);
    printf("address of num=%p\n",&num);
    printf("value in address = %d\n",*house);
    return 0;
}