#include<stdio.h>
int main()
{
    int i , j , k = 0;

    printf("Enter a number: ");
    scanf("%d",&i);

    int num = i;

    while(i >= 10)
    {
        j = i % 10;
        k = k * 10 + j;
        i = i / 10;
    }
    if(i >= 0)
    {
        k = k * 10 + i;
    }
    if(k == num)
    {
        printf("It is Palindrome\n");
    }
    else
    {
        printf("It is not Palindrome\n");
    }
    return 0;
}