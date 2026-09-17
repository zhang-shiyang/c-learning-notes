#include"game.h"//调用头文件game.h
void InitBoard(char board[ROWS][COLS], int rows, int cols, char set)//初始化棋盘，可以直接输入数值
{
	int i = 0;
	for (i = 0; i < rows; i++)//行
	{
		int j = 0;
		for (j = 0; j < cols; j++)//列
		{
			board[i][j] = set;
		}
	}
}
void DisplayBoard(char board[ROWS][COLS], int row, int col)//打印棋盘
{
	int i = 0;
	printf("------------扫雷游戏-------------\n");
	for (i = 0; i <= col; i++)//打印行的坐标0-9
	{
		printf("%d ", i);
	}
	printf("\n");
	for (i = 1; i <= row; i++)//打印列的坐标0-9
	{
		printf("%d ", i);
		int j = 0;
		for (j = 1; j <= col; j++)//打印整个棋盘
		{
			printf("%c ", board[i][j]);
		}
		printf("\n");
	}
}
void SetMine(char board[ROWS][COLS], int row, int col)//布置雷
{
	int count = EASY_COUNT;//布置十个雷
	while (count)//循环十次
	{
		int x = rand() % row + 1;//x随机的范围是1~row
		int y = rand() % col + 1;//y随机的范围是1~col
		if (board[x][y] == '0')//布置炸弹
		{
			board[x][y] = '1';
			count--;
		}
	}
}
int GetMineCount(char mine[ROWS][COLS], int x, int y)//一个二维数组，两个整型
{           //计算(x,y)周围有多少个雷
	return (mine[x - 1][y] + mine[x - 1][y - 1] + mine[x][y - 1] + mine[x + 1][y - 1] + mine[x + 1][y] + mine[x + 1][y] + mine[x][y + 1] + mine[x - 1][y + 1] - 8 * '0');
}
void FindMine(char mine[ROWS][COLS], char show[ROWS][COLS], int row, int col)
{
	int x = 0;
	int y = 0;
	int win = 0;
	while (win < row * col - EASY_COUNT)//反复接受玩家的输入
	{
		printf("请输入要排查的坐标：>");
		scanf("%d %d", &x, &y);
		if (x >= 1 && x <= row && y >= 1 && y <= col)
		{
			if (mine[x][y] == '1')
			{
				printf("很遗憾，你被炸死了\n");
				DisplayBoard(mine, ROW, COL);
				break;
			}
			else
			{
				//该位置不是雷，就统计这个坐标周围有几个雷
				int count = GetMineCount(mine, x, y);
				show[x][y] = count + '0';
				DisplayBoard(show, ROW, COL);
				win++;
			}
		}
		else
		{
			printf("坐标非法，重新输入\n");
		}
	}
	if (win == row * col - EASY_COUNT)
	{
		printf("恭喜你，排雷成\n");
		DisplayBoard(mine, ROW, COL);
	}
}