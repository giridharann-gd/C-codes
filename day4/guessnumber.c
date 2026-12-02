#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
    srand(time(NULL));
    int num = (rand()%90)+10;
    int a;
    int b = (num - 10);
    int c = (num + 10);

    do
    {
        printf("Enter your number: ");
        scanf("%d", &a);

        if(a >= b && a < num)
        {
            printf("it is low\n");
        }
        else if(a < b && a < num)
        {
            printf("it is too low\n");
        }
        else if(a <= c && a > num)
        {
            printf("it is high\n");
        }
        else if(a > c && a > num)
        {
            printf("it is too high\n");
        }
        else if (a == num)
        {
            printf("You guessed a correct number\n");
            break;
        }
    }
    while(a != num);
    return 0;
}
