#include<stdio.h>
//1、移除元素
int removeElement(int* nums, int size, int val)
{
	//先创建两个变量，赋值为0
	int src = 0;
	int dst = 0;
	while (src < size)
	{
		if (nums[src] == val)
		{
			src++;
		}
		else
		{
			//赋值，两指针++
			nums[dst++] = nums[src++];
		}
	}
	//此时dst的值刚好就是元素的长度
	return dst;
}
int main()
{
	int nums[4] = {3, 2, 2, 3};
	int len = sizeof(nums) / sizeof(nums[0]);
	int val = 3;
	int newlen = removeElement(nums, len, val);
	printf("%d", newlen);
	return 0;
}

//2、合并两个有序数组
void merge(int* nums1, int* nums2, int m, int n)
{
	int l1 = m - 1;
	int l2 = n - 1;
	int l3 = m + n - 1;
	while (l1 >= 0 && l2 >= 0)
	{
		//谁大谁往后放
		if (nums1[l1] < nums2[l2])
		{
			nums1[l3--] = nums2[l2--];
		}
		else
		{
			nums1[l3--] = nums1[l1--];
		}
	}
	//出了循环有两种情况，l1先出循环不影响,l2先出循环说明l2中的数据还没有完全放到nums1中,要一一放入l3位置
	while (l2 >= 0)
	{
		nums1[l3--] = nums2[l2--];
	}
	//此时nums1中包含了nums2中的数据，nums1是升序数组
}

int main()
{
	int nums1[] = { 2,4,6,7,0,0,0,0 };
	int nums2[] = { 1,3,5,8 };
	int m = 4;
	int len1 = sizeof(nums1) / sizeof(nums1[0]);
	int len2 = sizeof(nums2) / sizeof(nums2[0]);
	merge(nums1, nums2, m, len2);
	for (int i = 0; i <len1 ; i++)
	{
		printf("%d ", nums1[i]);
	}
	return 0;
}