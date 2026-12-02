#include<stdio.h>
int add(int a , int b)
{
    return a + b;
}
int sub(int a , int b)
{
    return a - b;
}
int mul(int a , int b)
{
    return a * b;
}
int div(int a ,int b)
{
    if(b !=0)
    {
        return a/b;
    }
    else
    {
        return -1;
    }
}

int main()
{
    int(*operation[])(int , int) = {add , sub , mul , div};
    int x ,  y;

    printf("enter the value of x:");
    scanf("%d",&x);
    
    printf("enter the value of y:");
    scanf("%d",&y);

    printf("Sum:%d\n",operation[0](x , y));
    printf("Difference:%d\n",operation[1](x , y));
    printf("Product:%d\n",operation[2](x , y));
    printf("Quotient:%d\n",operation[3](x , y));

    return 0;
}