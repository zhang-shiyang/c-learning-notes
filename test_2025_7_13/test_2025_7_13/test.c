#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

//轮转数组
//解法1：最简单直观 不满足时间复杂度O(1)的要求
void rotate(int* nums, int numsSize, int k)
{
	k %= numsSize;
	while (k--)
	{
		int temp = nums[numsSize - 1];
		for (int i = numsSize - 1; i >= 1; i--)
		{
			nums[i] = nums[i - 1];
		}
		nums[0] = temp;
	}
}

int main()
{
	int arr[10] = { 1,2,3,4,5,6,7 };
	rotate(arr, 7, 3);

	for (int i = 0; i < 7; i++)
	{
		printf("%d ", arr[i]);
	}
	return 0;
}