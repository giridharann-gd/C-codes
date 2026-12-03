#include<stdio.h>

int binary_search(int arr[] , int x , int n)
{
    int low = 0;
    int high = n-1;
    while(low<=high)
    {
        int mid = low + (high-low)/2;

        if(arr[mid] == x)
        {
            return mid;
        }
        if(arr[mid] < x)
        {
            low = mid+1;
        }
        if(arr[mid] > x)
        {
            high = mid-1;
        }
    }
    return -1;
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
    int x;
    printf("Enter the element to search:");
    scanf("%d",&x);
    int result = binary_search(arr , x , n);

    if(result == -1)
    {
        printf("Element not found in the array\n");
    }
    else
    {
        printf("element found at index: %d\n",result);
    }
    return 0;
}