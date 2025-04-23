#include"game.h"

void InitBoard(char board[ROWS][COLS], int rows, int cols, char set)
{
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			board[i][j] = set;
		}
	}
}

void PrintBoard(char board[ROWS][COLS], int row, int col)
{
	printf("------- 扫雷 -------\n");

	//打印纵坐标
	for (int i = 0; i <= row; i++)
	{
		printf("%d ", i);
	}
	printf("\n");

	//行
	for (int i = 1; i <= row; i++)
	{
		//先打印横坐标
		printf("%d ", i);
		//列
		for (int j = 1; j <= col; j++)
		{
			//打印一行的元素
			printf("%c ", board[i][j]);
		}
		//换行
		printf("\n");
	}
	printf("\n");
}

void SetMine(char board[ROWS][COLS], int row, int col)
{
	//定义十个雷
	int count = EASY_COUNT;
	while (count)
	{
		//随机生成1~9的横纵坐标 （0~8 + 1）
		int x = rand() % row + 1;
	}
}