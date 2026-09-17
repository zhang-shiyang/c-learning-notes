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
			//防止越界访问
			if (i >= 1 && i <= ROW && j >= 1 && j <= COL)
			{
				count += mine[i][j] - '0';
			}
		}
	}
	return count;
}


//int ExpandArea(char mine[ROWS][COLS], char show[ROWS][COLS], int x, int y)
//{
//	//记录坐标周围的雷数
//	int count = GetMineCount(mine, x, y);
//	//如果周围雷数为0
//	if (count == 0)
//	{
//		//该坐标置为空白字符
//		show[x][y] = ' ';
//		//同时记录展开的格子数
//		int expandedCount = 1;
//		// 再遍历周围8个格子
//		for (int i = x - 1; i <= x + 1; i++)
//		{
//			for (int j = y - 1; j <= y + 1; j++)
//			{
//				//如果为字符'*'就递归再次调用此函数，将*变为空白字符，并记录展开的格子数
//				if (show[i][j] == '*')
//				{
//					expandedCount += ExpandArea(mine, show, i, j);
//				}
//			}
//		}
//		//返回展开的格子数
//		return expandedCount;
//	}
//
//	//如果周围雷数不为0，就直接显示雷数
//	else
//	{
//		show[x][y] = count + '0';
//		return 1;
//	}
//}

void ExpandArea(char mine[ROWS][COLS], char show[ROWS][COLS], int x, int y)
{
	// 检查坐标是否在合法范围内
	if (x < 1 || x > ROW || y < 1 || y > COL)
	{
		return;
	}
	// 已经排查过，直接返回
	if (show[x][y] != '*')
	{
		return;
	}
	int count = GetMineCount(mine, x, y);
	if (count == 0)
	{
		show[x][y] = ' ';  // 显示空白表示该位置无雷且周围也无雷
		// 递归检查周围8个格子
		for (int i = x - 1; i <= x + 1; i++)
		{
			for (int j = y - 1; j <= y + 1; j++)
			{
				ExpandArea(mine, show, i, j);
			}
		}
	}
	else
	{
		show[x][y] = count + '0';  // 周围有雷，显示雷的数量
	}
}

//void FindMine(char mine[ROWS][COLS], char show[ROWS][COLS], int row, int col)
//{
//	//排查次数
//	int win = 0;
//	int x, y;
//	while (win < row * col - EASY_COUNT)
//	{
//		printf("请输入你要排查的坐标：");
//		scanf("%d %d", &x, &y);
//
//		//限制坐标区域
//		if (x >= 1 && x <= row && y >= 1 && y <= col)
//		{
//			//排查到雷游戏结束
//			if (mine[x][y] == '1')
//			{
//				printf("你被炸死了!\n");
//				printf("请再来一次!\n");
//				PrintBoard(mine, ROW, COL);
//				break;
//			}
//			else
//			{
//				//如果该坐标被排查过
//				if (show[x][y] != '*')
//				{
//					printf("该坐标已经被排查过，无需继续排查!\n");
//				}
//				//没被排查过
//				else
//				{
//					//计算展开的格子数
//					int expandedcount = ExpandArea(mine, show, x, y);
//					//更新排查次数
//					win += expandedcount;				    
//					//打印show数组
//					PrintBoard(show, ROW, COL);
//				}
//			}
//		}
//		//坐标超出限制
//		else
//		{
//			printf("你输入的坐标超出范围，请重新输入!\n");
//		}
//		//排查完游戏结束
//		if (win == row * col - EASY_COUNT)
//		{
//			printf("恭喜你，排雷成功！\n");
//			//打印mine数组
//			PrintBoard(mine, ROW, COL);
//		}
//	}
//}


void FindMine(char mine[ROWS][COLS], char show[ROWS][COLS], int row, int col)
{
	// 排查次数
	int win = 0;
	int x, y;
	while (win < row * col - EASY_COUNT)
	{
		printf("请输入你要排查的坐标：");
		scanf("%d %d", &x, &y);

		// 限制坐标区域
		if (x >= 1 && x <= row && y >= 1 && y <= col)
		{
			// 排查到雷游戏结束
			if (mine[x][y] == '1')
			{
				printf("你被炸死了!\n");
				printf("请再来一次!\n");
				PrintBoard(mine, ROW, COL);
				break;
			}
			else
			{
				// 如果该坐标被排查过
				if (show[x][y] != '*')
				{
					printf("该坐标已经被排查过，无需继续排查!\n");
				}
				// 没被排查过
				else
				{
					ExpandArea(mine, show, x, y);
					PrintBoard(show, ROW, COL);
					// 统计排查成功的格子数（这里简单判断只要更新了show数组就算排查成功一个格子）
					for (int i = 1; i <= row; i++)
					{
						for (int j = 1; j <= col; j++)
						{
							if (show[i][j] != '*')
							{
								win++;
							}
						}
					}
				}
			}
		}
		// 坐标超出限制
		else
		{
			printf("你输入的坐标超出范围，请重新输入：\n");
		}
		// 排查完游戏结束
		if (win == row * col - EASY_COUNT)
		{
			printf("恭喜你，排雷成功！\n");
			// 打印mine数组
			PrintBoard(mine, ROW, COL);
		}
	}
}

