#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
//1、交换两个变量（不创建临时变量）    1、加减法  2、异或^  a^a==0; a^0==a
//int main()
//{
//	int a = 10;
//	int b = 20;
//
//	//a = a + b;//a=30  a不变
//	//b = a - b;//b=10
//	//a = a - b;//a=20
//
//	a = a ^ b;  //a不变
//	b = a ^ b;  //b==a  消b
//	a = a ^ b;  //a==b  消a 
//	printf("%d %d", a, b);
//	return 0;
//}

//2、二进制中1的个数
//int Check1(int n)
//{
//	int count = 0;
//	for (int i = 0; i <= 31; i++)
//	{
//		if (((n >> i) & 1) == 1)
//		{
//			count++;
//		}
//	}
//	return count;
//}
//int main()
//{ 
//	int n;
//	scanf("%d", &n);
//	int result = Check1(n);
//	printf("%d", result);
//	return 0;
//}
//
//

//3、打印整数二进制的奇数位和偶数位
//void odd_bit(int n)//奇数
//{
//	for (int i = 1; i <= 31; i += 2)
//	{
//		int bit = (n >> i) & 1;
//		printf("%d ", bit);
//	}
//}
//void even_bit(int n)//偶数
//{
//	for (int i=0;i<=30;i+=2)
//	{
//		int bit = (n >> i) & 1;
//		printf("%d ", bit);
//	}
//}
//
//int main()
//{
//	int n;
//	scanf("%d", &n);
//	odd_bit(n);
//	printf("\n");
//	even_bit(n);
//	return 0;
//}

//4、求两个数二进制中不同位的个数   
int diffent_count(int m, int n)
{
	int count = 0;
	for (int i = 0; i <= 31; i++)
	{
		if (((m >> i) ^ (n >> i)) & 1)//==优先级更高，执行完后就没了，前面的直接全部依次异或得出的是个整数，而不是逐级判断，要用&才是每右移一位就判断一次
		{
			count++;
		}
	}
	return count;
}

int main()
{
	int m, n;
	while (scanf("%d %d", &m, &n) != EOF)
	{
		int result = diffent_count(m, n);
		printf("%d\n", result);
	}
	return 0;
}