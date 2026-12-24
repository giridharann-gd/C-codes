#include <stdio.h>

#define MAX_SIZE 4

void initializeBoard(int size, char board[size][size]);
void displayBoard(int size, char board[size][size]);
int makeMove(int size, char board[size][size], char player);
int checkWinner(int size, char board[size][size], char player);

int main(void)
{
    int size;
    char board[MAX_SIZE][MAX_SIZE];
    char currentPlayer = 'X';
    int moves = 0;

    printf("Choose board size (3 or 4): ");
    if (scanf("%d", &size) != 1 || (size != 3 && size != 4)) {
        printf("Invalid board size. Please choose 3 or 4.\n");
        return 1;
    }

    initializeBoard(size, board);

    while (moves < size * size) {
        displayBoard(size, board);
        printf("Player %c's turn.\n", currentPlayer);

        if (!makeMove(size, board, currentPlayer)) {
            printf("Invalid or occupied position. Try again.\n");
            continue;
        }

        moves++;
        if (checkWinner(size, board, currentPlayer)) {
            displayBoard(size, board);
            printf("Player %c wins!\n", currentPlayer);
            return 0;
        }

        currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
    }

    displayBoard(size, board);
    printf("It's a draw!\n");
    return 0;
}

void initializeBoard(int size, char board[size][size])
{
    for (int row = 0; row < size; row++) {
        for (int column = 0; column < size; column++) {
            board[row][column] = ' ';
        }
    }
}

void displayBoard(int size, char board[size][size])
{
    printf("\n");
    for (int row = 0; row < size; row++) {
        for (int column = 0; column < size; column++) {
            int position = row * size + column + 1;
            if (board[row][column] == ' ') {
                printf("%2d", position);
            } else {
                printf(" %c", board[row][column]);
            }
            if (column < size - 1) {
                printf(" | ");
            }
        }
        printf("\n");

        if (row < size - 1) {
            for (int column = 0; column < size; column++) {
                printf("----");
                if (column < size - 1) {
                    printf("+");
                }
            }
            printf("\n");
        }
    }
    printf("\n");
}

int makeMove(int size, char board[size][size], char player)
{
    int position;

    printf("Enter position number (1 to %d): ", size * size);
    if (scanf("%d", &position) != 1) {
        return 0;
    }

    if (position < 1 || position > size * size) {
        return 0;
    }

    int row = (position - 1) / size;
    int column = (position - 1) % size;
    if (board[row][column] != ' ') {
        return 0;
    }

    board[row][column] = player;
    return 1;
}

int checkWinner(int size, char board[size][size], char player)
{
    int rowComplete, columnComplete;
    int mainDiagonalComplete = 1;
    int otherDiagonalComplete = 1;

    for (int row = 0; row < size; row++) {
        rowComplete = 1;
        columnComplete = 1;

        for (int column = 0; column < size; column++) {
            if (board[row][column] != player) {
                rowComplete = 0;
            }
            if (board[column][row] != player) {
                columnComplete = 0;
            }
        }

        if (rowComplete || columnComplete) {
            return 1;
        }

        if (board[row][row] != player) {
            mainDiagonalComplete = 0;
        }
        if (board[row][size - 1 - row] != player) {
            otherDiagonalComplete = 0;
        }
    }

    return mainDiagonalComplete || otherDiagonalComplete;
}
