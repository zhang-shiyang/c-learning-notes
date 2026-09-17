#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
//1、喝汽水，1瓶汽水1元，2个空瓶可以换一瓶汽水，给20元，可以喝多少汽水。
//int main()
//{
//	int money = 20;
//	int bottle = money;//bottle是起始空瓶数量!
//	int total = bottle;//总共喝到的汽水!
//	while (bottle >= 2)
//	{
//		int exchange = bottle / 2;//交换到的汽水
//		total += exchange;
//		bottle = exchange + bottle % 2;//现在的空瓶
//	}
//	printf("总共能喝到的汽水数量是：%d",total);
//	return 0;
//}



//2、菱形打印问题
//int main()
//{
//	for (int i = 1; i <= 7; i++)
//	{
//		for (int j = 7-i; j >= 1; j--)//j=6说明,6到1，一行for循环6次,要联系上i才能打印多行
//		{
//			printf(" ");
//		}
//		for (int k = 1; k <= 2 * i - 1; k++)//一行要循环1到2*i-1
//		{
//			printf("*");
//		}
//		printf("\n");
//	}
//
//	for (int i = 6; i >= 1; i--)//依然是打印6行 依旧从上到小
//	{
//		for (int j = 7-i; j >0; j--)
//		{
//			printf(" ");
//		}
//		for (int k = 1; k <= 2 * i - 1; k++)
//		{
//			printf("*");
//		}
//		printf("\n");
//	}
//	return 0;
//}

//3、打印水仙花数
//n位数，n位数每一位的n次方之和等于本身

//#include<math.h>
//
////判断几位数
//int getDigitCount(int a)
//{
//	int count = 0;
//	if (a == 0)
//	{
//		return 1;
//	}
//	else
//	{
//		while (a != 0)
//		{
//			a = a / 10;//看进行几次
//			count++;
//		}
//		return count;
//	}
//}
//
////判断是否是水仙花数
//int flower(int b)
//{
//	int digitcount = getDigitCount(b);
//	int orignal_sum = b;//记录初始值，while循环之后b会变为0
//	int sum = 0;
//
//	while (b != 0)
//	{
//		int otherdigit = b % 10;//先取个位，再取十位
//		sum += pow(otherdigit, digitcount);//otherdigit的digitcount次方
//		b = b / 10;
//	}
//	if (sum == orignal_sum)
//	{
//		return 1;
//	}
//	else
//	{
//		return 0;
//	}
//}
//
//int main()
//{
//	for (int i = 0; i <= 100000; i++)
//	{
//		if (flower(i))
//		{
//			printf("%d ", i);
//		}
//	}
//	return 0;
//}

//4、计算求和：求Sn = a + aa + aaa + aaaa + aaaaa的前5项之和，a是数字
//int main()
//{
//	int a;
//	int sum = 0;
//	scanf("%d", &a);
//	int current = a;
//		for (int i = 1; i <= 5; i++)
//		{
//			sum += current;
//			current = current * 10 + a;
//		}
//		printf("%d", sum);
//	return 0;
//}