#include<stdio.h>
int main()
{
    int age = 25 ;
    switch(age)
    {
        case 60:
        printf("you are a senior citizen");
        break;
        case 40:
        printf("you  are a citizen");
        break;
        case 25:
        printf("you are a youngster");
        break;
        case 13:
        printf("you are a teenager");
        break;
        default:
        printf("child");
        break;
    }
    return 0;
}