#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

//int main()
//{
//	int begin1 = clock();
//	int n = 100000000;
//	int x = 10;
//	for (int i = 0; i < n; ++i)
//	{
//		++x;
//	}
//	int end1 = clock();
//
//
//	int begin2 = clock();
//	int n1 = 1000000;
//	for (int i = 0; i < n1; ++i)
//	{
//		++x;
//	}
//	int end2 = clock();
//
//	printf("%d\n", x);
//	printf("%d ms\n", end1 - begin1);//毫秒（运行时间）
//	printf("%d ms\n", end2 - begin2);
//	return 0;
//}


//void Fun1(int N)
//{
//	int count = 0;
//	for (int i = 0; i < N; ++i)
//	{
//		for (int j = 0; j < N; ++j)
//		{
//			++count;
//		}
//	}
//
//	for (int k = 0; k < 2 * N; ++k)
//	{
//		++count;
//	}
//
//	int M = 10;
//	while (M--)
//	{
//		++count;
//	}
//
//	printf("%d\n", count);
//}

#include"List.h"

void test()
{
	LTNode* plist = NULL;
	LTInit(&plist);

	LTPushBack(plist, 1);
	LTPushBack(plist, 2);
	LTPushBack(plist, 3);
	LTPushBack(plist, 4);
	printf("销毁前：");
	LTPrint(plist);

	LTDesTroy(plist);
	printf("销毁后：");
	LTPrint(plist);
}

int main()
{
	test();
	return 0;
}