#pragma once
#include<time.h>//时间相关的函数
#define ROW 9  //原棋盘的行数与列数
#define COL 9
#define ROWS ROW+2 //实际储存棋盘信息的二维数组的行数和列数
#define COLS COL+2
#define Easy_count 10  //雷的数量

//棋盘的初始化
void InitBoard(char arr[ROWS][COLS], int rows, int cols, char set);
//棋盘的打印
void PrintBoard(char arr[ROWS][COLS], int row, int col);
//布置雷
void SetMine(char arr[ROWS][COLS], int row, int col);
//查找周围雷的数量
int GetMineCount(char arr1[ROWS][COLS], int x, int y);
//排查雷
void FindMine(char arr1[ROWS][COLS], char arr2[ROWS][COLS], int row, int col);