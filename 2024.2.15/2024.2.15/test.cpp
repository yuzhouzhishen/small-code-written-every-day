#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

#define BOARD_SIZE 15

char board[BOARD_SIZE][BOARD_SIZE];
char currentPlayer = 'X';

void InitializeBoard()
{
    for (int i = 0; i < BOARD_SIZE; i++)
    {
        for (int j = 0; j < BOARD_SIZE; j++)
        {
            board[i][j] = '-';
        }
    }
}

void PrintBoard()
{
    for (int i = 0; i < BOARD_SIZE; i++)
    {
        for (int j = 0; j < BOARD_SIZE; j++)
        {
            printf("%c ", board[i][j]);
        }
        printf("\n");
    }
}

int IsMoveValid(int row, int col)
{
    if (row < 0 || row >= BOARD_SIZE || col < 0 || col >= BOARD_SIZE)
    {
        return 0;
    }

    if (board[row][col] != '-')
    {
        return 0;
    }

    return 1;
}

int IsGameOver(int row, int col)
{
    char player = board[row][col];

    // 水平方向
    int count = 1;
    int i = row;
    int j = col - 1;
    while (j >= 0 && board[i][j] == player)
    {
        count++;
        j--;
    }
    j = col + 1;
    while (j < BOARD_SIZE && board[i][j] == player)
    {
        count++;
        j++;
    }
    if (count >= 5)
    {
        return 1;
    }

    // 垂直方向
    count = 1;
    i = row - 1;
    j = col;
    while (i >= 0 && board[i][j] == player)
    {
        count++;
        i--;
    }
    i = row + 1;
    while (i < BOARD_SIZE && board[i][j] == player)
    {
        count++;
        i++;
    }
    if (count >= 5)
    {
        return 1;
    }

    // 左上到右下方向
    count = 1;
    i = row - 1;
    j = col - 1;
    while (i >= 0 && j >= 0 && board[i][j] == player)
    {
        count++;
        i--;
        j--;
    }
    i = row + 1;
    j = col + 1;
    while (i < BOARD_SIZE && j < BOARD_SIZE && board[i][j] == player)
    {
        count++;
        i++;
        j++;
    }
    if (count >= 5)
    {
        return 1;
    }

    // 右上到左下方向
    count = 1;
    i = row - 1;
    j = col + 1;
    while (i >= 0 && j < BOARD_SIZE && board[i][j] == player)
    {
        count++;
        i--;
        j++;
    }
    i = row + 1;
    j = col - 1;
    while (i < BOARD_SIZE && j >= 0 && board[i][j] == player)
    {
        count++;
        i++;
        j--;
    }
    if (count >= 5)
    {
        return 1;
    }

    return 0;
}

void PlayMove(int row, int col)
{
    board[row][col] = currentPlayer;
}

void SwitchPlayer()
{
    if (currentPlayer == 'X')
    {
        currentPlayer = 'O';
    }
    else
    {
        currentPlayer = 'X';
    }
}

int main()
{
    int row, col;

    InitializeBoard();

    while (1)
    {
        printf("当前玩家: %c\n", currentPlayer);
        PrintBoard();

        printf("请输入行和列 (例如：3 4)：");
        scanf("%d %d", &row, &col);

        if (IsMoveValid(row, col))
        {
            PlayMove(row, col);
            if (IsGameOver(row, col))
            {
                printf("游戏结束，玩家 %c 获胜！\n", currentPlayer);
                break;
            }
            SwitchPlayer();
        }
        else
        {
            printf("无效的移动，请重新输入。\n");
        }
    }

    return 0;
}