#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//int Fact(int n)//定义Fact函数
//{
//	if (n == 0)//0的阶乘为1
//		return 1;
//	else//其余n的阶乘
//		return n * Fact(n - 1);
//}
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	int ret = Fact(n);//创建变量调用阶乘函数Fact
//	printf("%d\n", ret);
//	return 0;
//}

//#include<stdio.h>
//void Print(int n)//定义Print函数
//{
//	if (n > 9)//如果输入的是两位数
//	{
//		Print(n / 10);//函数的值少一位(嵌套)
//	}
//	printf("%d ", n % 10);//打印最后一位
//}
//int main()
//{
//	int m = 0;
//	scanf("%d", &m);
//	Print(m);//空返回值函数直接调用
//	return 0;
//}

//#include<stdio.h>
//int Fact(int n)
//{
//	int i = 0;
//	int ret = 1;
//	for (i = 1; i <= n; i++)
//	{
//		ret *= i;
//	}
//	return ret;//ret和i相乘，结果存回ret
//}
//int main()
//{
//	int m = 0;
//	scanf("%d", &m);
//	int d = Fact(m);
//		printf("%d\n", d);
//	return 0;
//}
//#include<stdio.h>
//int count = 0;//全局变量
//int Fib(int n)
//{
//	if (n == 3)
//		count++;//统计第三个斐波那契数被计算的次数
//	if (n <= 2)
//		return 1;
//	else
//		return Fib(n - 1) + Fib(n - 2);//斐波那契的计算
//}
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	int ret = Fib(n);
//	printf("%d\n", ret);
//	printf("count=%d\n", count);
//	return 0;
//}

//#include<stdio.h>
//int Fib(int n)
//{
//	int a = 1;//第一项是1
//	int b = 1;//第二项是1
//	int c = 1;//第三项初始化
//	while (n > 2)
//	{
//		c = a + b;//c储存一二项的和
//		a = b;//a变为第二项
//		b = c;//b变为第三项
//		n--;
//	}
//	return c;//返回的c是第n项
//}
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	int ret = Fib(n);
//	printf("%d\n", ret);
//	return 0;
//}

#include<stdio.h>
int Fib(int n)
{
	if (n == 1 || n == 2)
		return 1;
	int a = 1;
	int b = 1;
	int c = 0;
	for (int i = 3; i <= n; i++)
	{
		c = a + b;
		a = b;
		b = c;
	}
	return c;
}
int main()
{
	int n = 0;
	scanf("%d", &n);
	int ret = Fib(n);
	printf("%d\n", ret);
	return 0;
}