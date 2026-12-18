#include <stdio.h>

void displayBoard(char board[])
{
    printf("\n");
    printf(" %c | %c | %c\n", board[0], board[1], board[2]);
    printf("---|---|---\n");
    printf(" %c | %c | %c\n", board[3], board[4], board[5]);
    printf("---|---|---\n");
    printf(" %c | %c | %c\n", board[6], board[7], board[8]);
}

int checkWinner(char board[], char player)
{
    int i;

    for (i = 0; i < 9; i += 3)
    {
        if (board[i] == player &&
            board[i+1] == player &&
            board[i+2] == player)
            return 1;
    }

    for (i = 0; i < 3; i++)
    {
        if (board[i] == player &&
            board[i+3] == player &&
            board[i+6] == player)
            return 1;
    }

    if (board[0] == player && board[4] == player &&
        board[8] == player)
        return 1;

    if (board[2] == player && board[4] == player &&
        board[6] == player)
        return 1;

    return 0;
}

int main()
{
    char board[9] = {'1','2','3','4','5','6','7','8','9'};
    char player = 'X';
    int position, moves = 0;

    printf("===== TIC TAC TOE GAME =====\n");
    printf("Player 1: X\n");
    printf("Player 2: O\n");

    while (moves < 9)
    {
        displayBoard(board);

        printf("\nPlayer %c, enter your position (1-9): ", player);

        if (scanf("%d", &position) != 1)
        {
            printf("Invalid input! Enter a number.\n");
            while (getchar() != '\n');
            continue;
        }

        if (position < 1 || position > 9)
        {
            printf("Invalid position! Try again.\n");
            continue;
        }

        if (board[position - 1] == 'X' ||
            board[position - 1] == 'O')
        {
            printf("Position already occupied! Try again.\n");
            continue;
        }

        board[position - 1] = player;
        moves++;

        if (checkWinner(board, player))
        {
            displayBoard(board);
            printf("\nPlayer %c wins!\n", player);
            return 0;
        }

        if (player == 'X')
            player = 'O';
        else
            player = 'X';
    }

    displayBoard(board);
    printf("\nGame Draw!\n");

    return 0;
}

