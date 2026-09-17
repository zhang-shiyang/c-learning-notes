#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

//1、使用指针打印数组内容   写个函数实现

//void Print(int arr[],int size)
//{
//	if (arr == NULL)
//	{
//		return;
//	}
//	int* p = arr;
//	for (int i = 0; i < size; i++)
//	{
//		printf("%d ", *(p + i));
//	}
//}
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int length = sizeof(arr) / sizeof(arr[0]);
//	Print(arr,length);
//	return 0;
//}

//2、对整形数组的冒泡排序   
//两两排序  不满足条件就交换位置  遍历

//void bubble_sort(int arr[],int size)
//{
//	for (int i = 1; i <= size - 1; i++)//最后一次冒泡排序不用排了
//	{
//		for (int j = 0; j < size - i; j++)//每排完一次序    一次循环就少排一个
//		{
//			if (arr[j] < arr[j + 1])
//			{
//				int temp = arr[j];
//				arr[j] = arr[j + 1];
//				arr[j + 1] = temp;
//			}
//		}
//	}
//}
//
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int len = sizeof(arr) / sizeof(arr[0]);
//	bubble_sort(arr, len);
//	for (int i = 0; i < len; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	return 0;
//}


//冒泡排序：不用数组下标，用指针解引用
//void bubble_sort(int arr[], int size)
//{
//	int* p = arr;
//	
//	for (int i = 1; i <= size - 1; i++)
//	{
//		for (int j = 0; j < size - i; j++)
//		{
//			if (*(p + j) < *(p + j + 1))  //p[j]  p[j+1] 简洁一点
//			{
//				int temp = *(p + j);
//				*(p + j) = *(p + j + 1);
//				*(p + j + 1) = temp;
//			}
//		}
//	}   
//}
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int* p = arr;
//	int len = sizeof(arr) / sizeof(arr[0]);
//	bubble_sort(arr, len);
//	for (int i = 0; i < len; i++)
//	{
//		printf("%d ", *(p + i));
//	}
//	return 0;
//}


//3、模拟实现库函数strlen    遇到\0就停止    字符串要用char  strlen的返回值规定是无符号整数size_t
//size_t my_strlen(char arr[])
//{
//	char* p = arr;
//	int count = 0;
//	while (*p != '\0')
//	{
//		p++;
//		count++;
//	}
//	return count;
//}
//int main()
//{
//	char arr[10] =  "abcdef" ;
//	int len = my_strlen(arr);
//	printf("%d", len);
//}

//4、调整数组使奇数全部都位于偶数前面    先从左往右找偶数，再从右往左找奇数，最后交换奇偶数
//void reorder_Array(int arr[], int size)
//{
//	int* p = arr;
//	int left = 0;
//	int right = size - 1;
//	while (left < right)//首要条件！！！ 确保指针left不会超过最右边的边界，导致指针越界
// 	{
//		while (left < right && p[left] % 2 != 0)//从左往右只要没找到偶数就++，找到了循环就停止，然后交换，外层循环又继续又导致内层循环开始
//		{
//			left++;
//		}
//		while (left < right && p[right] % 2 != 1)//从右往左只要没找到奇数就--，找到了循环就停止,然后交换
//		{
//			right--;
//		}
//		if (left < right)
//		{
//			int temp = p[left];
//			p[left] = p[right];
//			p[right] = temp;
//		}
//	}
//}
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int* p = arr;
//	int len = sizeof(arr) / sizeof(arr[0]);
//	reorder_Array(arr, len);
//	for (int i = 0; i < len; i++)
//	{
//		printf("%d ", p[i]);
//	}
//	return 0;
//}


