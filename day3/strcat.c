#include<stdio.h>
#include<string.h>
int main()
{
    char str1[50] = "Hi,";
    char str2[] = "giri";

    strcat(str1 , str2);
    printf("%s\n",str1);
    return 0;
}