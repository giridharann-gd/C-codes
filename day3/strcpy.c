#include<stdio.h>
#include<string.h>
int main ()
{
    char institution[30];
    char college[30];

    printf("Enter you college name: ");
    scanf("%30[^\n]", institution);

    strcpy(college , institution);

    printf("your college:%29s\n",college);

    printf("%zu\n",strlen(institution));

    return 0;
}