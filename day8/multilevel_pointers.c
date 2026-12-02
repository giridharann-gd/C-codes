#include<stdio.h>
int main ()
{
    int a =  10;
    
    int *add1 = &a;

    int **add2 = &add1;

    printf("%d\n", a);
    printf("%d\n",*add1);
    printf("%d\n",**add2);

    return 0;
}
