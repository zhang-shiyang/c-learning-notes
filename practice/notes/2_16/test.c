#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
//递归函数就是反复调用写的函数   递归函数有终止条件  递归函数就是直接返回表达式
//1、斐波拉契数列
//1 1 2 3 5   f(n)=f(n-1)+f(n-2)   f(0)=0  f(1)=1

//递归实现
//int fib(int i)
//{
//	if (i == 0)
//	{
//		return 0;
//	}
//	else if (i == 1)//终止条件
//	{
//		return 1;
//	}
//	else
//	{
//		return fib(i - 1) + fib(i - 2);
//	}
//}
//
//int main()
//{
//	int n;
//	scanf("%d", &n);
//	int result = fib(n);
//	printf("%d", result);
//	return 0;
//}

//非递归(迭代）
//int fib(int a)
//{
//	if (a == 0)
//	{
//		return 0;
//	}
//	else if (a == 1)
//	{
//		return 1;
//	}
//	
//	int orignal = 0;
//	int first = 1;
//	int now;
//	for (int i = 2; i <= a; i++)
//	{
//		now = orignal + first;
//		orignal = first;//后移一位
//		first = now;
//	}
//	return now;
//}
//
//int main()
//{
//	int n;
//	scanf("%d", &n);
//	int result = fib(n);
//	printf("%d", result);
//	return 0;
//}

//2、递归实现n的k次方
//k=0 n^k=1  k>0  n^k=n*n^(k-1)   k<0  n^k=1/n^(-k)  //除法要浮点数
//#include<math.h>
//
//double Fang(double n, int k)
//{
//	if (k == 0)//终止条件
//	{
//		return 1;
//	}
//	else if (k > 0)
//	{
//		return n * Fang(n, k - 1);
//	}
//	else
//	{
//		return 1.0 / Fang(n, -k);
//	}
//}
//
//int main()
//{
//	double n;
//	int k;
//	scanf("%lf %d", &n, &k);
//	double result = Fang(n, k);
//	printf("%.2lf", result);//.2是保留两位小数
//	return 0;
//}

//3、计算一个数的每位之和  (递归函数)
//int DigitSum(int n)
//{
//	if (n == 0)
//	{
//		return 0;
//	}
//	else
//	{
//		return n % 10 + DigitSum(n / 10);
//	}
//}
//int main()
//{
//	int n;
//	scanf("%d", &n);
//	int result = DigitSum(n);
//	printf("%d", result);
//	return 0;
//}

//4、求阶乘
//n!=n*(n-1)!    0!=1
//递归实现
//int Fac(int n)
//{
//if (n == 0 || n == 1)
//	{
//		return 1;
//	}
//	else
//	{
//		return n * Fac(n-1);
//	}
//}
//int main()
//{
//	int n;
//	scanf("%d", &n);
//	int result = Fac(n);
//	printf("%d", result);
//	return 0;
//}

//非递归就是迭代
//n!=n*n-1*n-2....1
//int Fac(int n)
//{
//	if (n == 0)
//	{
//		return 1;
//	}
//	int sum = 1;
//	for (int i = 1; i <= n; i++)
//	{
//		sum *= i;
//	}
//	return sum;
//}
//int main()
//{
//	int n;
//	scanf("%d", &n);
//	int result = Fac(n);
//	printf("%d", result);
//	return 0;
//}

//5、打印一个数的每一位（递归实现）判断正负
//void Print(int n)
//{
//	if (n < 0)//-100
//	{
//		printf("- ");
//		n = -n;
//	}
//	if (n / 10 != 0)
//	{
//		Print(n / 10);	
//	}
//	printf("%d ", n % 10);
//}
//int main()
//{
//	int n;
//	scanf("%d", &n);
//	Print(n);
//	return 0;
//}