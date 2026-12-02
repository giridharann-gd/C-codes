#include<stdio.h>
int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d",&num);

    int i;
    for(i =0; num!=1; i++)
    {
        if(num%2 == 0)
        {
            num = num/2;
        }
        else
        {
            num = num*3+1;
        }
    }
    printf("%d\n",i);
    return 0;
}