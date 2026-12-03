#include<stdio.h>

int binary_search(int arr[] , int x , int low , int high)
{
    int mid = low + (high-low)/2;
    
    if(low <= high)
    {
        if(arr[mid] == x)
        {
            return mid;
        }
        if(arr[mid] > x)
        {
            return binary_search(arr , x , low , mid-1);
        }
        if(arr[mid] < x)
        {
            return binary_search(arr , x , mid+1 , high);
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
    int result = binary_search(arr , x , 0 , n-1);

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