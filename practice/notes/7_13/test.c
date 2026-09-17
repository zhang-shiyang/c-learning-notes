#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

//轮转数组
//解法1：最简单直观 时间复杂度O(n*k)
//void rotate(int* nums, int numsSize, int k)
//{
//	k %= numsSize;
//	while (k--)
//	{
//		int temp = nums[numsSize - 1];
//		for (int i = numsSize - 1; i >= 1; i--)
//		{
//			nums[i] = nums[i - 1];
//		}
//		nums[0] = temp;
//	}
//}
//
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7 };
//	rotate(arr, 7, 3);
//
//	for (int i = 0; i < 7; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	return 0;
//}

//解法2：三步反转法

//逆置函数
//void reverse(int* a, int left, int right)
//{
//	while (left < right)
//	{
//		int temp = a[left];
//		a[left] = a[right];
//		a[right] = temp;
//		left++;
//		right--;
//	}
//}
//
//void rotate(int* nums, int numsSize, int k)
//{
//	k %= numsSize;
//	reverse(nums, 0, numsSize - k - 1);
//	reverse(nums, numsSize - k, numsSize - 1);
//	reverse(nums, 0, numsSize - 1);
//}
//
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7 };
//	rotate(arr, 7, 3);
//
//	for (int i = 0; i < 7; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	return 0;
//}


//消失的数
//思路1：先升序，如果后一个不等于前一个+1，它就是消失的数。
//void UpOrder(int* a,int len)
//{
//	//趟数
//	for (int i = 0; i < len; i++)
//	{
//		//一趟
//		for (int j = 0; j < len - i - 1; j++)
//		{
//			if (a[j] > a[j + 1])
//			{
//				int temp = a[j];
//				a[j] = a[j + 1];
//				a[j + 1] = temp;
//			}
//		}
//	}
//}
//
//int missingNumber(int* nums, int numsSize)
//{
//	UpOrder(nums, numsSize);
//
//	if (nums[0] != 0)
//	{
//		return 0;
//	}
//
//	for (int i = 0; i < numsSize - 1; i++)
//	{
//		if (nums[i + 1] != nums[i] + 1)
//		{
//			return nums[i] + 1;
//		}
//	}
//	return numsSize;
//}
//
//int main()
//{
//	int arr[] = { 9,6,4,2,3,5,7,0,1 };
//	printf("%d ", missingNumber(arr, sizeof(arr) / sizeof(arr[0])));
//	return 0;
//}

//解法2：求和0-N，依次减去数组值，剩下的就是

//int missingNumber(int* nums, int numsSize)
//{
//	int sum = 0;
//	for (int i = 0; i <= numsSize; i++)
//	{
//		sum += i;
//	}
//
//	for (int j = 0; j < numsSize; j++)
//	{
//		sum -= nums[j];
//	}
//
//	return sum;
//}
//
//int main()
//{
//	int arr[] = { 9,6,4,2,3,5,7,0,1 };
//	printf("%d ", missingNumber(arr, sizeof(arr) / sizeof(arr[0])));
//	return 0;
//}

//解法3：先异或0-n,再异或数组的值，剩下的就是消失的数
int missingNumber(int* nums, int numsSize)
{
	int x = 0;

	for (int i = 0; i <= numsSize; i++)
	{
		x ^= i;
	}

	for (int j = 0; j < numsSize; j++)
	{
		x ^= nums[j];
	}

	return x;
}

int main()
{
	int arr[] = { 9,6,4,2,3,5,7,0,1 };
	printf("%d ", missingNumber(arr, sizeof(arr) / sizeof(arr[0])));
	return 0;
}

		