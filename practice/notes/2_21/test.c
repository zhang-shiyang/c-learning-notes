#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<string.h>
#include<stdlib.h>//malloc free
//1、判断一个字符串s2是否为另外一个字符串s1旋转之后的字符串
//int isreverse(char* s1, char* s2)//char s1[]   char s2[] 
//{
//	
//	int len1 = strlen(s1);
//	int len2 = strlen(s2);
//	if (len1 != len2)	//判断字符串长度是否相同
//	{
//		return 0;
//	}
//
//	char* temp = malloc((2 * len1 + 1) * sizeof(char));	//开辟一块空的空间
//	if (temp == NULL)
//	{
//		return 0;
//	}
//	strcpy(temp, s1);//s1拷贝到temp中
//	strcat(temp, s1);	//再来一个s1连接到temp中
//
//	int result = 0;//临时变量储存结果，方便free释放空间
//	if (strstr(temp, s2))//如果在temp中找到s2说明s1可以通过翻转得到s2
//	{
//		result = 1;
//	}
//
//	free(temp);
//	return result;
//}
//
//int main()
//{
//	char s1[10] = "AABCD";
//	char s2[10] = "BCDAA";
//	printf("%d", isreverse(s1, s2));
//	return 0;
//}


//2、杨氏矩阵   矩阵的每行从左到右是递增的，矩阵从上到下是递增的
//  从矩阵的右上角开始查找目标数	

int FindNumber(int arr[4][4], int rows, int cols, int k)//int arr[4][4]不完全相等于int** arr   后面的是二级指针
{
	//双指针
	int row = 0;
	int col = cols - 1;
	while (row < rows && col>=0)  
	{
		if (arr[row][col] == k)//直到找到目标后，返回1循环停止
		{
			return 1;
		}
		else if (arr[row][col] > k)//查找数大于目标数  往左移一列
		{
			col--;
		}
		else //查找数小于目标数，往下移一行
		{
			row++;
		}
	}
	return 0;//循序后都未找到，返回0
}
int main()
{
	int arr[4][4] = {    //创建一个二维数组
		{1,2,3,4},
		{5,6,7,8},
		{9,10,11,12},
		{13,14,15,16}
	};
	int rows = sizeof(arr) / sizeof(arr[0]);
	int cols = sizeof(arr[0]) / sizeof(arr[0][0]);
	int k = 5;
	if (FindNumber(arr, rows, cols, k))
	{
		printf("找到了!");
	}
	else
	{
		printf("未找到!");
	}
	return 0;
}