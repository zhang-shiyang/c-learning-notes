#include"game.h"
//棋盘初始化
void InitBoard(char arr[ROWS][COLS ], int rows, int cols, char set)//传过来的二维数组要有参数
{
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			arr[i][j] = set;
		}
	}
}

//棋盘内容的打印
void PrintBoard(char arr[ROWS][COLS], int row, int col)//此时棋盘依旧是11*11  只需要2-10 下标也就是1-9
{
	printf("------- 扫雷 -------\n");
	for (int i = 0; i <= row; i++)//打印纵坐标  横着的
	{
		printf("%d ",i);
	}
	printf("\n");

	for (int i = 1; i <= row; i++)
	{
		printf("%d ",i);//打印横坐标
		for (int j = 1; j <= col; j++)
		{
			printf("%c ", arr[i][j]);
		}
		printf("\n");
	}
	printf("\n");
}

//设置棋盘的雷
void SetMine(char arr[ROWS][COLS], int row, int col)
{

	int count = Easy_count;//生成10个雷
	while (count)
	{
		int x = rand() % row + 1;//%9生成0-8    随机生成1-9的横坐标
		int y = rand() % col + 1;
		if (arr[x][y] == '0')
		{
			arr[x][y] = '1';
			count--;//布置成功才减少雷数
		}
	}
}

//查找坐标周围的雷数
int GetMineCount(char arr1[ROWS][COLS],int x,int y)//查找周围8格中雷的个数
{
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
	while (win<row*col-Easy_count)//有循环就要有break  最多排查71次
	{
		printf("请输入要排查的坐标：");
		scanf("%d %d", &x, &y);
		if (x >= 1 && x <= row && y >= 1 && y <= col)
		{	
			if (arr1[x][y] == '1')
			{
				printf("你被炸死了！\n");
				printf("再来一次!\n");
				PrintBoard(arr1, ROW, COL);
				break;
			}
			else
			{
				if (arr2[x][y] != '*')
				{
					printf("该位置已经被排查过了，无需再排查\n");
				}
				else
				{
					int findcount = GetMineCount(arr1, x, y);//x y是目前所处的坐标  统计周围雷的个数							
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
		if (win == row * col - Easy_count)
		{
			printf("恭喜你，排雷成功！\n");
			PrintBoard(arr1, ROW, COL);
		}
	}
}



