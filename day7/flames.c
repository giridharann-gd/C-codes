#include<stdio.h>
#include<string.h>

//Canceling common letters and counting remaining

int remaining(char name1[100] , char name2[100])
{
    //Cancel common letters
    int i , j;
    int a = strlen(name1);
    int b = strlen(name2);

    for(i=0; i<a; i++)
    {
        for(j=0; j<b; j++)
        {
            if(name1[i] != '@' && name1[i] == name2[j])
            {
                name1[i] = '@';
                name2[j] = '@';
                break;
            }
        }
    }

    //Counting remaining letters
    int count = 0;

    for(i=0; i<a; i++)
    {
        if(name1[i] != '@')
        {
            count = count + 1;
        }
    }
    for(j=0; j<b; j++)
    {
        if(name2[j] != '@')
        {
            count = count + 1;
        }
    }
    printf("No of remaining letters:%d\n",count);
    if(count == 0)
    {
        printf("Both names are same!!Try different names");
    }
    return count;
}

//Flames result

void flames_result(char game[7] , int count)
{
    int len = strlen(game);
    int n = 0;
    while(len>1)
    {
        n = (n + count -1)%len;
        for(int i=n; i<len-1; i++)
        {
            game[i] = game[i+1];
        }
        len = len-1;
        game[len] = '\0';
        n = n%len;
    }

    //Result
    if(game[0] == 'F')
    {
        printf("FRIEND\n");
    }
    if(game[0] == 'L')
    {
        printf("LOVE\n");
    }
    if(game[0] == 'A')
    {
        printf("ATTRACTION\n");
    }
    if(game[0] == 'M')
    {
        printf("MARRAIGE\n");
    }
    if(game[0] == 'E')
    {
        printf("ENEMY\n");
    }
    if(game[0] == 'S')
    {
        printf("SISTER\n");
    }
}

int main()
{
    char name1[100];
    char name2[100];
    printf("---FLAMES---\n");

    //Getting 2 names as input
    printf("Enter the 1st Name:");
    scanf("%s",name1);
    printf("Enter the 2nd Name:");
    scanf("%s",name2);

    int count = remaining(name1 , name2);

    //Calculating FLAMES
    char game[7] = "FLAMES";
    flames_result(game , count);
    return 0;
}

