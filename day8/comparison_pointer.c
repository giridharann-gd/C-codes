#include<stdio.h>
int main ()
{
    int n = 10;
    int arr[] = {1,2,3,4,5,6,7,8,9,10};

    int *a = arr;

    int count_even = 0;
    int count_odd = 0;

    for(int i = 0; i < n ; i++)
    {
        if(*a % 2 == 0)
        {
            count_even++;
        }
        if(*a % 2 != 0)
        {
            count_odd++;
        }
        a++;
    }
    printf("%d\n",count_even);
    printf("%d\n",count_odd);
    return 0;
}