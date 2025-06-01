#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<windows.h>
//int main()
//{
//	//设置控制台的长宽
//	system("mode con cols=30 lines=30");
//	//设置cmd窗口名称
//	system("title 贪吃蛇");
//	return 0;
//}

//typedef struct _COORD 
//{
//	SHORT X;
//	SHORT Y;
//} COORD, * PCOORD;


//int main()
//{
//	//获得输出句柄
//	HANDLE hOutput = NULL;
//	hOutput = GetStdHandle(STD_OUTPUT_HANDLE);
//
//	return 0;
//}

//BOOL WINAPI GetConsoleCursorInfo
//(
//	HANDLE hConsoleOutput,
//	PCONSOLE_CURSOR_INFO lpConsoleCursorInfo
//);
//PCONSOLE_CURSOR_INFO 是指向 CONSOLE_CURSOR_INFO 结构的指针，该结构接收有关主机游标
//（光标）的信息

//int main()
//{
//	//获得输出句柄
//	HANDLE hOutput = NULL;
//	hOutput = GetStdHandle(STD_OUTPUT_HANDLE);
//
//	//获取控制台光标信息 
//	CONSOLE_CURSOR_INFO CursorInfo;
//	GetConsoleCursorInfo(hOutput, &CursorInfo);
//	return 0;
//}

//typedef struct _CONSOLE_CURSOR_INFO 
//{
//	DWORD dwSize;
//	BOOL bVisible;
//}CONSOLE_CURSOR_INFO, *PCONSOLE_CURSOR_INFO;


//typedef struct _COORD
//{
//	SHORT X;
//	SHORT Y;
//}COORD, * PCOORD;

//COORD pos = { 10, 15 };
////获得输出句柄
//HANDLE hOutput = NULL;
//hOutput = GetStdHandle(STD_OUTPUT_HANDLE);

//int main()
//{
//	//获得输出句柄
//	HANDLE hOutput = NULL;
//	hOutput = GetStdHandle(STD_OUTPUT_HANDLE);
//
//	//获取光标信息 
//	CONSOLE_CURSOR_INFO CursorInfo;
//	GetConsoleCursorInfo(hOutput, &CursorInfo);
//
//	return 0;
//}

//typedef struct _CONSOLE_CURSOR_INFO {
//	DWORD dwSize;
//	BOOL bVisible;
//} CONSOLE_CURSOR_INFO, * PCONSOLE_CURSOR_INFO;


//CursorInfo.bVisible = FALSE; //隐藏控制台光标 

//BOOL WINAPI SetConsoleCursorInfo(
//	HANDLE hConsoleOutput,
//	const CONSOLE_CURSOR_INFO* lpConsoleCursorInfo
//);

//int main()
//{
//	//获得输出句柄
//	HANDLE hOutput = GetStdHandle(STD_OUTPUT_HANDLE);
//	//获取控制台光标信息 
//	CONSOLE_CURSOR_INFO CursorInfo;
//	GetConsoleCursorInfo(hOutput, &CursorInfo);
//	//设置控制台光标状态 
//	CursorInfo.bVisible = FALSE; //隐藏控制台光标 
//	SetConsoleCursorInfo(hOutput, &CursorInfo);
//}

//int main()
//{
//	//获得输出句柄
//	HANDLE hOutput = NULL;
//	hOutput = GetStdHandle(STD_OUTPUT_HANDLE);
//
//	return 0;
//}

//int main()
//{
//	//获得输出句柄
//	HANDLE hOutput = NULL;
//	hOutput = GetStdHandle(STD_OUTPUT_HANDLE);
//
//	//获取光标信息 
//	CONSOLE_CURSOR_INFO CursorInfo;
//	GetConsoleCursorInfo(hOutput, &CursorInfo);
//
//	return 0;
//}

//BOOL WINAPI SetConsoleCursorPosition(
//	HANDLE hConsoleOutput,
//	COORD pos
//);

//int main()
//{
//	//坐标
//	COORD pos = { 10, 5 };
//
//	//获得输出句柄
//	HANDLE hOutput = NULL;	
//	hOutput = GetStdHandle(STD_OUTPUT_HANDLE);
//
//	//设置光标的位置为坐标pos 
//	SetConsoleCursorPosition(hOutput, pos);
//
//	return 0;
//}


//void SetPos(short x, short y)
//{
//	COORD pos = { x, y };
//	HANDLE hOutput = NULL;
//	hOutput = GetStdHandle(STD_OUTPUT_HANDLE);
//	SetConsoleCursorPosition(hOutput, pos);
//}

//SHORT GetAsyncKeyState(int vKey);

//#include <stdio.h>
//#include <windows.h>
//
//#define KEY_PRESS(VK) ( (GetAsyncKeyState(VK) & 0x1) ? 1 : 0 )
//
//int main()
//{
//	while (1)
//	{
//		if (KEY_PRESS(0x30))
//		{
//			printf("0\n");
//		}
//		else if (KEY_PRESS(0x31))
//		{
//			printf("1\n");
//		}
//		else if (KEY_PRESS(0x32))
//		{
//			printf("2\n");
//		}
//		else if (KEY_PRESS(0x33))
//		{
//			printf("3\n");
//		}
//		else if (KEY_PRESS(0x34))
//		{
//			printf("4\n");
//		}
//		else if (KEY_PRESS(0x35))
//		{
//			printf("5\n");
//		}
//		else if (KEY_PRESS(0x36))
//		{
//			printf("6\n");
//		}
//		else if (KEY_PRESS(0x37))
//		{
//			printf("7\n");
//		}
//		else if (KEY_PRESS(0x38))
//		{
//			printf("8\n");
//		}
//		else if (KEY_PRESS(0x39))
//		{
//			printf("9\n");
//		}
//	}
//	return 0;
//}

//#include<locale.h>
//int main()
//{
//	setlocale(LC_ALL, "");
//	wchar_t ch1 = L'●';
//	wchar_t ch2 = L'□';
//	wchar_t ch3 = L'张';
//	wprintf(L"%lc\n", ch1);
//	wprintf(L"%lc\n", ch2);
//	wprintf(L"%lc\n", ch3);
//
//	printf("%c%c\n", 'a', 'b');
//	return 0;
//}

//typedef struct SnakeNode
//{
//	int x;
//	int y;
//	struct SnakeNode* next;
//}SnakeNode, * pSnakeNode;
//
//typedef struct Snake
//{
//	pSnakeNode _pSnake;//维护整条蛇的指针
//	pSnakeNode _pFood;//维护食物的指针
//	enum DIRECTION _Dir;//蛇头的方向(默认向右)
//	enum GAME_STATUS _Status;//游戏状态
//	int _Score;//游戏当前得分
//	int _foodWeight;//默认每个食物10分
//	int _SleepTime;//每走一步休眠时间
//}Snake, * pSnake;
//
//enum DIRECTION
//{
//	UP = 1,//上
//	DOWN,//下
//	LEFT,//左
//	RIGHT//右
//};
//
//enum GAME_STATUS
//{
//	OK,//正常运行
//	KILL_BY_WALL,//撞墙
//	KILL_BY_SELF,//咬到自己
//	END_NOMAL//正常结束
//
//};

#include<locale.h>
#include"Snake.h"

void test()
{
	Snake snake = { 0 };
	GameStart(&snake);	
	getchar();
}

int main()
{
	test();
	return 0;
}