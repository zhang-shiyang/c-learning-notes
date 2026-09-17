#include<stdio.h>
#include<string.h>
#include<assert.h>

//memcpy的模拟
void* my_memcpy(void* dest, const void* src, size_t num)//要返回源字符串的初始地址
{
	//判空
	assert(dest && src);
	//记录源字符串初始地址
	void* ret = dest;	
	//while循环直接对内容赋值
	while (num--)
	{
		*(char*)dest = *(char*)src;
		((char*)src)++;
		((char*)dest)++;
	}
	//返回源字符串初始地址
	return ret;
}

//memcpy的使用
int main()
{
	int arr1[] = { 1,2,3,4,5,6,7,8,9,10 };
	int arr2[10] = { 0 };
	my_memcpy(arr2, arr1, 20);
	for (int i = 0; i < 10; i++)
	{
		printf("%d ", arr2[i]);
	}
	return 0;
}


//memmove函数的模拟实现:
void* my_memmove(void* dest, const void* src, size_t num)
{
	//判空
	assert(dest && src);
	//记录dest初始地址
	void* ret = dest;
	if (dest < src)
	{
		//前->后
		while (num--)
		{
			*(char*)dest = *(char*)src;
			((char*)dest)++;
			((char*)src)++;
		}
	}
	else
	{
		//后->前
		while (num--)
		{
			*((char*)dest + num) = *((char*)src + num);
		}
	}
	return ret;
}

//memmove的使用
int main()
{
	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
	my_memmove(arr , arr+2, 20);
	for (int i = 0; i < 10; i++)
	{
		printf("%d ", arr[i]);
	}
	return 0;
}



//memset的使用
int main()
{
	char str[] = "abcdef";
	memset(str, 'x', 5);
	printf("%s", str);
	return 0;
}

int main()
{
	int arr[5] = { 0 };
	memset(arr, 1, 20);
	for (int i = 0; i < 5; i++)
	{
		printf("%d ", arr[i]);
	}
	return 0;
}

//memcmp函数的使用
int main()
{
	char str1[] = "abcdef";
	char str2[] = "abcddd";
	int ret = memcmp(str1, str2, 4);
	printf("%d", ret);
	return 0;
}