#include<stdio.h>
int main()
{
    int age = 60;
    if(age >= 18)
    {
        if( age >= 60)
            printf("Eligible for vote(senior citizen)");
        else
            printf("Eligible for vote");
    }
    else
    {
        if(age >= 13)
            printf("not eligible for vote(teenager)");
        else
            printf("not eligible for vote");
    }
    return 0;
}