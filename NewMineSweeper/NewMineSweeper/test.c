#define _CRT_SECURE_NO_WARNINGS
#include"game.h"

void menu()
{
	printf("********************\n");
	printf("*****1.开始游戏*****\n");
	printf("*****0.退出游戏*****\n");
	printf("********************\n");
}

void game()
{
	char mine[ROWS][COLS];
	char show[ROWS][COLS];

	InitBoard(mine, ROWS, COLS, '0');
	InitBoard(show, ROWS, COLS, '*');

	SetMine(mine, ROW, COL);

	PrintBoard(show, ROW, COL);

	FindMine(mine, show, ROW, COL);
}

int main()
{
	//种子设为时间戳
	srand((unsigned int)time(NULL));
	int input;
	do
	{
		menu();
		printf("请选择：");
		scanf("%d", &input);
		switch (input)
		{
		case 1:
			game();
			break;
		case 0:
			printf("退出游戏...\n");
			break;
		default:
			printf("选择错误，请重新输入！\n");
			break;
		}
	} while (input != 0);

	return 0;
}

//int main()
//{
//	char mine[ROWS][COLS];
//	char show[ROWS][COLS];
//	
//	InitBoard(mine, ROWS, COLS, '0');
//	InitBoard(show, ROWS, COLS, '*');
//	
//	SetMine(mine, ROW, COL);
//	
//	PrintBoard(show, ROW, COL);
//	
//	FindMine(mine, show, ROW, COL);
//	return 0;
//}