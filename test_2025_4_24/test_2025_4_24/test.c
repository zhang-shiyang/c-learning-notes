#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

//int main()
//{
//	printf("hehe\n");
//	main();
//	return 0;
//}


//int Fact(int n)
//{
//	//限制条件
//	if (n == 0)
//	{
//		return 1;
//	}
//	//递归
//	else
//	{
//		return n * Fact(n - 1);
//	}	
//}
//
//int main()
//{
//	int num;
//	scanf("%d", &num);
//	int ret = Fact(num);
//	printf("%d的阶乘是%d\n", num, ret);
//	return 0;
//}

//void Print(int n)
//{
//	//限制+递归
//	if (n > 9)
//	{
//		Print(n / 10);
//	}
//	printf("%d ", n % 10);
//}
//
//int main()
//{
//	int num;
//	scanf("%d", &num);
//	Print(num);
//	return 0;
//}


//int Fact(int n)
//{
//	int sum = 1;
//	for (int i = 1; i <= n; i++)
//	{
//		sum *= i;
//	}
//	return sum;
//}
//
//int main()
//{
//	int num;
//	scanf("%d", &num);
//	int ret = Fact(num);
//	printf("%d\n", ret);
//	return 0;
//}

//int count = 0;
//
//int Fib(int n)
//{
//	//统计第三个斐波拉契数计算的次数
//	if (n == 3)
//	{
//		count++;
//	}
//
//	if (n <= 2)
//	{
//		return 1;
//	}
//	else
//	{
//		return Fib(n - 1) + Fib(n - 2);
//	}
//}
//
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	int ret = Fib(n);
//	printf("count被计算的次数：%d\n", count);
//	return 0;
//}

//int Fact(n)
//{
//	int a = 1;
//	int b = 2;
//	int c;
//	while (n > 2)
//	{
//		c = a + b;
//		a = b;
//		b = c;
//		n--;
//	}
//	return c;
//}
//
//int main()
//{
//	int n;
//	scanf("%d", &n);
//	int ret = Fact(n);
//	printf("%d", ret);
//	return 0;
//}


//A B C的位置分别对应起始杆  过渡杆  目标杆
void Hanoi(int n, char A, char B, char C)
{
	//限制条件
	if (n > 0)
	{
		//第一步:把A杆上面的n-1个盘子移到B杆  此时B杆为目标杆
		Hanoi(n - 1, A, C, B);
		//第二步：底盘从起始杆移到目标杆
		printf("%c-->%c\n", A, C);
		//第三步：把B杆上面的n-1个盘子移到C杆  此时B杆为起始杆，C杆为目标杆
		Hanoi(n - 1, B, A, C);
	}
}

int main()
{
	int n;
	printf("请输入A杆上的盘子个数:");
	scanf("%d", &n);

	char A = 'A';
	char B = 'B';
	char C = 'C';
	Hanoi(n, A, B, C);
	return 0;
}