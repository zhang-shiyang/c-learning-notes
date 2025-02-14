#pragma once
#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<time.h>
#define ROW 9
#define COL 9
#define ROWS ROW+2//加的两格是增加了两行
#define COLS COL+2
#define Easy_count 10
void InitBoard(char arr[ROWS][COLS], int rows, int cols, char set);
void PrintBoard(char arr[ROWS][COLS], int row, int col);
void SetMine(char arr[ROWS][COLS], int row, int col);
int GetMineCount(char arr1[ROWS][COLS], int x, int y);
void FindMine(char arr1[ROWS][COLS], char arr2[ROWS][COLS], int row, int col);