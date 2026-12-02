#include<stdio.h>
int main ()
{
    int arr[2][3][3] = {{{0 , 1 , 2},
                        {3 , 4 , 5},
                        {6 , 7 , 8}},

                        {{9 , 10 , 11},
                        {12 , 13 , 14},
                        {15 , 16 , 17}}};
    for(int k = 0; k < 2; k++)
    {
        for(int m = 0; m < 3; m++)
        {
            for(int n = 0; n < 3;n++)
            {
                printf("arr[%d][%d][%d]: [%d] ",k , m , n , arr[k][m][n]);
            }
            printf("\n");
        }
        printf("\n");
    }
    return 0;
}