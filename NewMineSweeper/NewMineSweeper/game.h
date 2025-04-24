#pragma once
#include<stdio.h>
#include<stdlib.h>//rand函数
#include<time.h>//时间戳

#define EASY_COUNT 10

#define ROW 9
#define COL 9
#define ROWS ROW+2
#define COLS COL+2


//棋盘的初始化
void InitBoard(char board[ROWS][COLS], int rows, int cols, char set);

//棋盘的打印
void PrintBoard(char board[ROWS][COLS], int row, int col);

//布置雷
void SetMine(char board[ROWS][COLS], int row, int col);

//排查雷
void FindMine(char mine[ROWS][COLS], char show[ROWS][COLS], int row, int col);