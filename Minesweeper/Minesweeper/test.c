#define _CRT_SECURE_NO_WARNINGS 1
#include"game.h"

int main()
{
	char mine[ROWS][COLS];
	char show[ROWS][COLS];

	InitBoard(mine, ROWS, COLS, '0');
	InitBoard(show, ROWS, COLS, '*');

	PrintBoard(mine, ROW, COL);
	PrintBoard(show, ROW, COL);

	return 0;
}

