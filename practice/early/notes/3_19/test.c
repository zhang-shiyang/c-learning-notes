#define _CRT_SECURE_NO_WARNINGS
//A+B的问题
//#include<stdio.h>
//int main()
//{
//	int a = 0;
//	int b = 0;
//	int i = 0;
//	int j = 0;
//	for (i = 1; i <= 3; i++)
//	{
//		scanf("%d%d", &a, &b);
//		for (j = 1; j <= 3; j++)
//		{
//			printf("%d\n", a + b);//只需要一个%d
//		}
//	}
//	return 0;
//}
#include<stdio.h>
int main()
{
	int a, b;
	while (scanf("%d%d", &a, &b) != EOF)
	{
		printf("%d\n", a + b);
	}
	return 0;
}