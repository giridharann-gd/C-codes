#include<stdio.h>
#include<stdlib.h>
int main()
{
    int m = 3;
    int n = 3;

    int **arr;

    arr=(int **)malloc(m * sizeof(int *));

    for(int i = 0; i<m; i++)
    {
        arr[i] =(int*)malloc(n * sizeof(int));
    }

    for(int i=0; i<m; i++)
    {
        for(int j=0; j<n; j++)
        {
            arr[i][j] = i*n+j+1;
        }
    }

    for(int i = 0; i<m; i++)
    {
        for(int j=0; j<n; j++)
        {
            printf(" %d ",arr[i][j]);
        }
        printf("\n\n");
    }

    for(int i=0; i<m; i++)
    {
        free(arr[i]);
    }
    free(arr);

    return 0 ;
}