#include<stdio.h>
int main()
{
    int mark= 49;
    if(mark >= 90)
    {
        printf("good mark:%d",mark);
    }
    else if(mark >= 75)
    {
        printf("average mark:%d",mark);
    }
    else if(mark >= 50)
    {
       printf("low mark:%d",mark);
    }
    else
    {
        printf("fail:%d",mark);
    }
    return 0;
}