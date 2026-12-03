#include<stdio.h>
void max_heap(int arr[] , int n , int i)
{
    int largest = i;
    int l = 2*i+1;
    int r = 2*i+2;

    if(l < n && arr[l] > arr[largest])
    {
        largest = l;
    }
    if(r < n && arr[r] > arr[largest])
    {
        largest = r;
    }
    if(largest != i)
    {
        int temp = arr[i];
        arr[i] = arr[largest];
        arr[largest] = temp;

        max_heap(arr , n , largest);
    }
}

void heap_sort(int arr[] , int n)
{
    for(int i = n/2 -1; i >= 0; i--)
    {
        max_heap(arr , n , i);
    }
    for(int i = n-1; i > 0; i--)
    {
        int temp = arr[0];
        arr[0] = arr[i];
        arr[i] = temp;

        max_heap(arr , i , 0);
    }
}

void print(int arr[] , int n)
{
    for(int i = 0; i < n; i++)
    {
        printf("%d ,",arr[i]);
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

    heap_sort(arr , n);
    printf("SORTED ARRAY\n");
    print(arr , n);

    return 0;
}