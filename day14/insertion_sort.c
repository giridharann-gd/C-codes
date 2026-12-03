#include<stdio.h>
void insertion_sort(int arr[] , int n)
{
    for(int i = 1; i < n; i++)
    {
        int key = arr[i];
        int j = i-1;
        while(j >= 0 && arr[j] > key)
        {
            arr[j+1] = arr[j];
            j = j-1;
        }
        arr[j+1] = key;
    }
}

void print(int arr[] , int n)
{
    for(int i = 0; i < n; i++)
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
    printf("GIVEN ARRAY\n");
    print(arr , n);
    insertion_sort(arr , n);
    printf("SORTED ARRY\n");
    print(arr , n);

    return 0;
}