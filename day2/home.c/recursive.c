#include<stdio.h>
void f(int a)
{
    printf("giri had choose:%d\n",a);
    if(a>1)
    {
        f(a-1);
        f(a-1);  
    }
    printf("giri had not choosed:%d\n",a);
}
int main()
{
    f(2);
    return 0;
}