#include"game.h"
//棋盘初始化
void InitBoard(char arr[ROWS][COLS ], int rows, int cols, char set)//set是字符
{
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			arr[i][j] = set;
		}
	}
}

//棋盘内容的打印（9*9）
void PrintBoard(char arr[ROWS][COLS], int row, int col)//棋盘是11*11(下标是0-10）  打印9*9的内容（下标是1-9）
{
	printf("------- 扫雷 -------\n");
	//打印纵坐标 
	for (int i = 0; i <= row; i++)
	{
		printf("%d ",i);
	}
	//换行
	printf("\n");

	for (int i = 1; i <= row; i++)
	{
		//打印横坐标
		printf("%d ",i);
		//打印棋盘信息
		for (int j = 1; j <= col; j++)
		{
			printf("%c ", arr[i][j]);
		}
		//换行
		printf("\n");
	}
	//换行
	printf("\n");
}

//设置（9*9）棋盘的雷
void SetMine(char arr[ROWS][COLS], int row, int col)
{
	//生成10个雷
	int count = Easy_count;
	while (count)
	{
		//随机生成1 - 9的横坐标
		int x = rand() % row + 1;//%9生成0-8    
		int y = rand() % col + 1;
		//如果该位置是无雷状态，就布置为雷
		if (arr[x][y] == '0')
		{
			arr[x][y] = '1';
			count--;
		}
	}
}

//查找坐标周围的雷数
int GetMineCount(char arr1[ROWS][COLS],int x,int y)//查找周围8格中雷的个数
{
	//ASCII码值相减得到的就是雷的数量
	return
		arr1[x - 1][y - 1] + arr1[x - 1][y] + arr1[x - 1][y + 1] +
		arr1[x][y - 1] + arr1[x][y + 1] +
		arr1[x + 1][y - 1] + arr1[x + 1][y] + arr1[x + 1][y + 1] -
		8 * '0';
}


//游戏主体 排查雷并且打印相应的内容
void FindMine(char arr1[ROWS][COLS], char arr2[ROWS][COLS], int row, int col)
{
	int x, y;
	int win = 0;
	//win是排查次数  排查（81-10）次就排查完
	while (win<row*col-Easy_count)
	{
		printf("请输入要排查的坐标：");
		scanf("%d %d", &x, &y);
		//限制坐标边界
		if (x >= 1 && x <= row && y >= 1 && y <= col)
		{	
			//排查到雷直接结束
			if (arr1[x][y] == '1')
			{
				printf("你被炸死了！\n");
				printf("再来一次!\n");
				PrintBoard(arr1, ROW, COL);
				break;
			}
			else
			{
				//排查过的位置
				if (arr2[x][y] != '*')
				{
					printf("该位置已经被排查过了，无需再排查\n");
				}
				//展示雷数
				else
				{
					//调用GetMineCount函数
					int findcount = GetMineCount(arr1, x, y);						
					arr2[x][y] = findcount + '0';
					PrintBoard(arr2, ROW, COL);
					win++;
				}
			} 
		}
		else
		{
			printf("输入的坐标非法，请重新输入：\n");
		}
		//排查完游戏结束
		if (win == row * col - Easy_count)
		{
			printf("恭喜你，排雷成功！\n");
			PrintBoard(arr1, ROW, COL);
		}
	}
}



