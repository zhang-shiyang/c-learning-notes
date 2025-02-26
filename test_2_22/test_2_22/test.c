#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
//1、猜凶手
//int main()
//{
//	//依次假设A,B,C,D是凶手
//	for (char killer = 'A'; killer <= 'D'; killer++)
//	{
//		int a = (killer != 'A');//真为1   假为0
//		int b = (killer == 'C');
//		int c = (killer == 'D');
//		int d = (killer != 'D');
//
//		//统计真话的次数
//		int count = a + b + c + d;
//
//		//如果说真话的人是3个，凶手就是现在的killer
//		if (count == 3)
//		{
//			printf("凶手是%c", killer);
//		}
//	}
//	return 0;
//}

//2、杨辉三角
//每行的首尾都是1
//中间元素等于上一行两个相邻元素之和
//#define N 10
//
//int main()
//{
//	//创建一个二维数组并赋值
//	int arr[N][N];
//	int i, j;
//	for (i = 0; i < N; i++)
//	{
//		for (j = 0; j <= i; j++)
//		{
//			if (j == 0 || j == i)
//			{
//				arr[i][j] = 1;
//			}
//			else
//			{
//				arr[i][j] = arr[i - 1][j - 1] + arr[i - 1][j];
//			}
//		}
//	}
//	//打印
//	for (i = 0; i < N; i++)
//	{
//		for (j = 0; j <= i; j++)
//		{
//			printf("%3d ", arr[i][j]);//%3d宽度为3
//		}
//		printf("\n");
//	}
//	return 0;
//}

