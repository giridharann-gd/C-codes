#include<stdio.h>
void gd(int n)
{
    printf("f(%d)input value\n\n",n);
    if(n>1)
    {
        gd(n-1);
        gd(n-1);
    }
    printf("f(%d)updated value\n\n",n);
}
int main()
{
    gd(3);
    return 0;
}