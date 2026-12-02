#include<stdio.h>
int main()
{
    int arr[3] = {1 , 2 , 3};
    int size = sizeof(arr)/sizeof(arr[0]);
    printf("%d",size);
    return 0;
}