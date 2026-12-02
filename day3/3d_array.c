#include<stdio.h>
int main()
{
    int gd[2][3][3] = { { {0 , 1 , 2},{3 , 4 , 5},{6 , 7 , 8} },
                        { {9 , 10 , 11},{12 , 13 , 14},{15 , 16 , 17} } };

    for(int k = 0; k<2; k++)
    {
        for(int i = 0; i<3; i++)
        {
            for(int j = 0; j<3; j++)
            {
                printf("gd[%d][%d][%d] = %d ", k , i , j , gd[k][i][j]);
            }
            printf("\n");
        }
        printf("\n");
    }
    return 0;
}