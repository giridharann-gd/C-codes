#include<stdio.h>
int main()
{
    int a = 10;
    int *add = &a;

    printf("%p\n",add);
    add++;

    printf("%p\n",add);
    add--;

    printf("%p\n\n",add);

    float b = 22.22;
    float *add1 = &b;

    printf("%p\n",add1);
    add1++;

    printf("%p\n",add1);
    add1--;

    printf("%p\n\n",add1);

    char c = 'd';
    char *add2 = &c;

    printf("%p\n",add2);
    add2++;

    printf("%p\n",add2);
    add2--;

    printf("%p\n",add2);

    return 0;

}