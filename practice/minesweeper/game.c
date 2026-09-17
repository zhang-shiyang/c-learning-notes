#define _CRT_SECURE_NO_WARNINGS 1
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
	for (int i = 0; i <= col; i++)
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
		int y = rand() % col + 1;
		//不是雷就布置为雷
		if (board[x][y] == '0')
		{
			board[x][y] = '1';
			count--;
		}
	}
}

int GetMineCount(char mine[ROWS][COLS], int x, int y)
{
	int count = 0;
	for (int i = x - 1; i <= x + 1; i++)
	{
		for (int j = y - 1; j <= y + 1; j++)
		{
			if (i >= 1 && i <= ROW && j >= 1 && j <= COL)
			{
				count += mine[i][j] - '0';
			}
		}
	}
	return count;
}


void FindMine(char mine[ROWS][COLS], char show[ROWS][COLS], int row, int col)
{
	//排查次数
	int win = 0;
	int x, y;
	while (win < row * col - EASY_COUNT)
	{
		printf("请输入你要排查的坐标：");
		scanf("%d %d", &x, &y);

		//限制坐标区域
		if (x >= 1 && x <= row && y >= 1 && y <= col)
		{
			//排查到雷游戏结束
			if (mine[x][y] == '1')
			{
				printf("你被炸死了!\n");
				printf("请再来一次!\n");
				PrintBoard(mine, ROW, COL);
				break;
			}
			else
			{
				//如果该坐标被排查过
				if (show[x][y] != '*')
				{
					printf("该坐标已经被排查过，无需继续排查!\n");
				}
				//没被排查过
				else
				{
					//计算周围雷数
					int sum = GetMineCount(mine, x, y);
					//将雷数赋值给show数组中对应的坐标处
					show[x][y] = sum + '0';
					//打印show数组
					PrintBoard(show, ROW, COL);
					//排查次数++
					win++;
				}
			}
		}
		//坐标超出限制
		else
		{
			printf("你输入的坐标超出范围，请重新输入!\n");
		}
		//排查完游戏结束
		if (win == row * col - EASY_COUNT)
		{
			printf("恭喜你，排雷成功！\n");
			//打印mine数组
			PrintBoard(mine, ROW, COL);
		}
	}
}




