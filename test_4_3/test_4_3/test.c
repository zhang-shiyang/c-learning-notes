#include<stdio.h>
#include<string.h>
#include<assert.h>

//memcpy的模拟
//void* my_memcpy(void* dest, const void* src, size_t num)//要返回源字符串的初始地址
//{
//	//判空
//	assert(dest && src);
//	//记录源字符串初始地址
//	void* ret = dest;	
//	//while循环直接对内容赋值
//	while (num--)
//	{
//		*(char*)dest = *(char*)src;
//		((char*)src)++;
//		((char*)dest)++;
//	}
//	//返回源字符串初始地址
//	return ret;
//}

//memcpy的使用
//int main()
//{
//	int arr1[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int arr2[10] = { 0 };
//	my_memcpy(arr2, arr1, 20);
//	for (int i = 0; i < 10; i++)
//	{
//		printf("%d ", arr2[i]);
//	}
//	return 0;
//}


//memmove的使用
int main()
{
	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
	memmove(arr + 2, arr, 20);
	for (int i = 0; i < 10; i++)
	{
		printf("%d ", arr[i]);
	}
	return 0;
}