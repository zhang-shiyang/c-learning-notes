#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

//int main()
//{
//	int n = 10 << 1;
//	printf("%d\n", n);
//
//	return 0;
//}

//int main()
//{
//	int n = 10 >> 1;
//	printf("%d\n", n);
//
//	return 0;
//}

//int main()
//{
//	int m = -3;
//	int n = 5;
//
//	printf("%d\n", m | n);
//	printf("%d\n", m ^ n);
//	printf("%d\n", ~m);
//	return 0;
//}

//int main()
//{
//	int a = 10;
//	int b = 20;
//	printf("交换前：a=%d  b=%d\n", a, b);
//	a = a ^ b;
//	b = a ^ b;//b=(a^b)^b=a   
//	a = a ^ b;//a=(a^b)^a=b   
//	printf("交换后：a=%d  b=%d\n", a, b);
//	return 0;
//}

//int main()
//{
//	int count = 0;
//	int num;
//	printf("请输入整数：");
//	scanf("%d", &num);
//	while (num)
//	{
//		if (num % 2 == 1)
//		{
//			count++;
//		}
//		num /= 2;
//	}
//	printf("内存中二进制1的个数为：%d\n", count);
//	return 0;
//}

//int main()
//{
//	int count = 0;
//	int num;
//	printf("请输入整数：");
//	scanf("%d", &num);
//	for (int i = 0; i <= 31; i++)
//	{
//		if (((1 << i) & num) != 0)
//		{
//			count++;
//		}
//	}
//	printf("内存中二进制1的个数为：%d\n", count);
//	return 0;
//}

//int main()
//{
//	int count = 0;
//	int num;
//	printf("请输入整数：");
//	scanf("%d", &num);
//	while (num)
//	{
//		count++;
//		num = (num - 1) & num;
//	}
//	printf("内存中二进制1的个数为：%d\n", count);
//	return 0;
//}


int main()
{
	int a = 13;
	a = (1 << 4) | a;
	printf("a = %d\n", a);
	a = ~(1 << 4) & a;
	printf("a = %d\n", a);
	return 0;
}