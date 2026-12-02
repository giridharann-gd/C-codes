#include<stdio.h>
 int even(int num)
{
        num = num/2;
        return num;
}
int odd(int num)
{
        num = num*3+1;
        return num;
}
int main()
{
    int x;

    printf("Enter a number:");
    scanf("%d",&x);
    int i;

    for(i = 0; x!=1; i++)
    {
        if(x%2==0)
        {
           x = even(x);
        }
        else if(x%2!=0)
        {
            x = odd(x);
        }
        else
        printf(" Error");
    }
    printf("%d\n",i);
    
    return 0;
}
