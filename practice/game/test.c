#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
//函数判断闰年
//int	isLeapYear(int n)
//{
//	if (n % 4 == 0 && n % 100 != 0 || (n % 400 == 0))
//		return 1;
//	else
//	return 0;
//}
//int main()
//{
//	int i;
//	scanf("%d", &i);
//	if (isLeapYear(i))
//	{
//		printf("%d是闰年", i);
//	}
//	else
//	{
//		printf("%d不是闰年", i);
//	}
//	return 0;
//}

//函数实现乘法口诀表
//void ChenFaBiao(int a)
//{
//	for (int i = 1; i <= a; i++)
//	{
//		for (int j = 1; j <= i; j++)
//		{
//			printf("%d*%d=%-2d ", j, i, i *j);
//		}
//		printf("\n");
//	}
//}
//int main()
//{
//	int  n;
//	scanf("%d",  &n);
//	ChenFaBiao(n);
//	return 0;
//}

//用函数实现对数组的各种操作
//void Init(int arr[],int size)//数组的初始化
//{
//	for (int i = 0; i < size; i++)
//	{
//		arr[i] = 0;
//	}
//}
//void Print(int arr[], int size)//数组的打印
//{
//	for (int i = 0; i < size; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	printf("\n");
//}
//void Reverse(int arr[], int size)//数组的置序
//{
//	int left = 0;
//	int right = size - 1;
//	while (left < right)
//	{
//		int temp = arr[left];
//		arr[left] = arr[right];
//		arr[right] = temp;
//		left++;
//		right--;
//	}
//}
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int length = sizeof(arr) / sizeof(arr[0]);
//	Init(arr,length);
//	Print(arr, length);
//	Reverse(arr, length);
//	Print(arr, length);
//	return 0;
//}

//二分查找法 找到数后返回其下标  函数实现未找到返回-1
//int bin_search(int arr[], int size,int key)
//{
//	int left = 0;
//	int right = size - 1;
//	
//	while (left<=right)
//	{
//		int mid = left + (right - left) / 2;//避免left+right过大导致整数溢出
//		if (arr[mid] == key)
//		{
//			return  mid;
//		}
//		else if (arr[mid] < key)
//		{
//			left = mid + 1;
//		}
//		else
//		{
//			right = mid - 1;
//		}
//	}
//	return -1;
//}
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int length = sizeof(arr) / sizeof(arr[0]);
//	int goal;
//	scanf("%d", &goal);
//	int result = bin_search(arr, length, goal);
//	if (result !=-1)//0为假，非0为真，-1也是真
//	{
//		printf("找到了，目标值%d的下标是：%d",goal, result);
//	}
//	else
//	{
//		printf("找不到目标值的下标");
//	}
//	return 0;
//}



//扫雷游戏
#include"game.h"
void menu()
{
	printf("********************\n");
	printf("*******1.play*******\n");
	printf("*******0.exit*******\n");
	printf("********************\n");
}

void game()
{
	char mine[ROWS][COLS] = { 0 };//布置雷的信息的棋盘
	char show[ROWS][COLS] = { 0 };//排查雷的信息的棋盘

	InitBoard(mine ,ROWS, COLS, '0');//初始化
	InitBoard(show, ROWS, COLS, '*');

	//PrintBoard(mine, ROW, COL);
	//PrintBoard(show, ROW, COL);//打印棋盘   只打印中间9*9的内容

	SetMine(mine, ROW, COL);//布置雷
	//PrintBoard(mine, ROW, COL);

	PrintBoard(show, ROW, COL);
	FindMine(mine, show, ROW, COL);//排查雷
}

int main()
{
	srand((unsigned int)time(NULL));
	int input = 0;
	do
	{
		menu();
		printf("请选择：\n");
		scanf("%d", &input);
		switch (input)
		{
		case 1:
			game();
			printf("--------------------------------------------------------------\n");
			break;
		case 0:
			printf("退出游戏!\n");
			break;
		default:
			printf("输入错误，请重新输入：\n");
			break;
		}
	} while (input);//	input输入0结束循环
	return 0;
}