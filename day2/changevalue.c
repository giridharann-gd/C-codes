#include<stdio.h>
int main()
{
    int arr[3] = {1 , 2 , 3};

    arr[0] = 0;
    arr[2] = 4;

    printf("%d\n",arr[0]);
    printf("%d\n",arr[2]);

    return 0;
}
