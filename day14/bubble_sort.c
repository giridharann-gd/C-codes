#include<stdio.h>
#include<stdbool.h>

void swap(int *x , int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

void bubble_sort(int arr[] , int n)
{
    int i , j;
    bool swapped;
    for(i = 0; i < n-1; i++)
    {
        swapped = false;
        for(j = 0; j < n-i-1 ; j++)
        {
            if(arr[j] > arr[j+1])
            {
                swap(&arr[j] , &arr[j+1]);
                swapped = true;
            }
        }
        if(swapped == false)
        break;
    }
}

void print(int arr[] , int n)
{
    int i;
    for(i = 0; i < n; i++)
    {
        printf("%d , ",arr[i]);
    }
    printf("\n");
}

int main()
{
    int n;
    printf("Enter the no of elements in the Array: ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter %d elements to insert\n",n);
    for(int i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Given Array\n");
    print(arr , n);
    bubble_sort(arr , n);
    printf("Sorted Array\n");
    print(arr , n);

    return 0;
}