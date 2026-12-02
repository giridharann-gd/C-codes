#include<stdio.h>
int main()
{
    int arr[5] = {1 , 2 , 3 , 4 , 5};
    printf("Printing the elements of the array\n");
    for(int i = 0; i < 5; i++)
    {
        printf(" %d ",arr[i]);
    }
    printf("\n");
    printf("Printing the elements of the array in reverse\n");
    for ( int i = 4; i>=0; i--)
    {
        printf(" %d ",arr[i]);
    }
    return 0;
}