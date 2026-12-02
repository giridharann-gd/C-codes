#include<stdio.h>

// function to print board
 void printboard(char game[][3], int row)
{
    int i , j;
    for(i = 0; i<row; i++)
    {
        for(j = 0; j<3; j++)
        {
            printf("%c|", game[i][j]);
        }
        printf("\n");
    }
}

//Player1 Game
int player1()
{
    int n;
    printf("Player1 enter the index value: ");
    scanf("%d",&n);
    return n;
}

//Player2 Game
int player2()
{
    int n;
    printf("Player2 enter the index value: ");
    scanf("%d",&n);
    return n;
}

//Winning Conditions
int winner(char game[3][3])
{
    int i;
   //Rows
   for(i = 0; i<=2; i++)
   {
    if(game[i][0] == game[i][1] && game[i][1] == game[i][2] && game[i][0] == 'X')
    {
        printf("Player 1 WINS\n");
        return 1;
    }
    else if(game[i][0] == game[i][1] && game[i][1] == game[i][2] && game[i][0] == 'O')
    {
        printf("Player 2 WINS\n");
        return 1;
    }
   }
   //Column
   for(i = 0; i<=2; i++)
   {
    if(game[0][i] == game[1][i] && game[1][i] == game[2][i] && game[0][i] == 'X')
    {
        printf("Player 1 WINS\n");
        return 1;
    }
    else if(game[0][i] == game[1][i] && game[1][i] == game[2][i] && game[0][i] == 'O')
    {
        printf("Player 2 WINS\n");
        return 1;
    }
   }
   //left to right diagonal
   if(game[0][0] == game[1][1] && game[1][1] == game[2][2] && game[0][0] == 'X')
   {
        printf("Player 1 WINS\n");
        return 1;
   }
   else if(game[0][0] == game[1][1] && game[1][1] == game[2][2] && game[0][0] == 'O')
   {
        printf("Player 2 WINS\n");
        return 1;
   }
   //right to left diagonal
   if(game[0][2] == game[1][1] && game[1][1] == game[2][0] && game[0][2] == 'X')
   {
        printf("Player 1 WINS\n");
        return 1;
   }
   else if(game[0][2] == game[1][1] && game[1][1] == game[2][0] && game[0][2] == 'O')
   {
        printf("Player 2 WINS\n");
        return 1;
   }
   return 0;
}

//Input position range
int check_range(int p)
{
    if(p<1 || p>9)
    {
        printf("Invalid, Enter 1 to 9.\n");
        return 1;
    }
    else
    {
        return 0;
    }
}

//Element checking
int check_element(char game[3][3] , int i , int j)
{
    if(game[i][j] == 'X' || game[i][j] == 'O')
    {
        printf("Already obtained, Try other index\n");
        return 1;
    }
    else
    {
        return 0;
    }
}
// Main function
int main()
{
    char game[3][3] = {
    {' ', ' ', ' '},
    {' ', ' ', ' '},
    {' ', ' ', ' '}};
    printboard(game , 3);

    int p;
    int flag = 0;
    int g = 0;
    while(flag == 0)
    {
        do
        {
            p = player1();
            if(check_range(p) == 1)
            {
                continue;
            }
            int i = (p-1)/3;
            int j = (p-1)%3;
            if(check_element(game , i , j) == 1)
            {
                continue;
            }
            game[i][j] = 'X';
            printboard(game ,3);
            flag = winner(game);
            break;
        }
        while(flag == 0);
        g = g+1;

        if(flag == 1)
        {
            break;
        }

        if(g == 9)
        {
            printf("MATCH DRAW\n");
            break;
        }

        do
        {   p = player2();
            if(check_range(p) == 1)
            {

                continue;
            }
             int i = (p-1)/3;
             int j = (p-1)%3;
            if(check_element(game , i , j) == 1)
            {
                continue;
            }
            game[i][j] = 'O';
            printboard(game, 3);
            flag = winner(game);
            break;  }
        while(flag == 0);
        g = g+1;
        if(flag == 1)
        {
            break;
        }
    }   
    return 0;
}