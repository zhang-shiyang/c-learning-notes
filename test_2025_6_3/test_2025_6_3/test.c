#define _CRT_SECURE_NO_WARNINGS 1

#include<stdio.h>

int main()
{
	int begin1 = clock();
	int n = 100000000;
	int x = 10;
	for (int i = 0; i < n; ++i)
	{
		++x;
	}
	int end1 = clock();


	int begin2 = clock();
	int n1 = 1000000;
	for (int i = 0; i < n1; ++i)
	{
		++x;
	}
	int end2 = clock();

	printf("%d\n", x);
	printf("%d ms\n", end1 - begin1);//毫秒（运行时间）
	printf("%d ms\n", end2 - begin2);
	return 0;
}
