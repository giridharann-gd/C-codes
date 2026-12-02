#include<stdio.h>
int main()
{
    int arr[5];

    int *a = arr;
    int *b = &arr[0];

    printf("%p\n", a);
    printf("%p\n",b);

    if(a == b)
    {
        printf("Both are equal\n");
    }
    else
    {
        printf("Not equal\n");
    }
    return 0;
}