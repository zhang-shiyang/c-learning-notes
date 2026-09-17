//#include<stdio.h>
//int main()
//{
//	int num = 10;
//	int n = num << 1;
//	printf("num=%d\n", num);
//	printf("n=%d\n", n);//20
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	int num = 10;
//	int n = num << 2;
//	printf("%d\n", num);
//	printf("%d\n", n);//40(左乘)
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	int num = 10;
//	int n = num>>1;
//	printf("num=%d\n", num);
//	printf("n=%d\n", n);//n=5
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	int num1 = -3;
//	int num2 = 5;
//	printf("%d\n", num1 & num2);//5
//	printf("%d\n", num1 | num2);//-3
//	printf("%d\n", num1 ^ num2);//-8
//	printf("%d\n", ~0);//-1
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	int a = 10;
//	int b = 20;
//	a = a ^ b;
//	b = a ^ b;
//	a = a ^ b;
//	printf("a=%d\n b=%d\n", a, b);
//	return 0;
//}

//练习1
//#include<stdio.h>
//int main()
//{
//	int num = 10;
//	int count = 0;
//	while (num)
//	{
//		if (num % 2 == 1)
//			count++;
//		num = num / 2;
//	}
//	printf("二进制中1的个数=%d\n", count);
//	return 0;
//}

//练习2
//#include<stdio.h>
//int main()
//{
//	int num = -1;
//	int i = 0;
//	int count = 0;
//	for (i = 1; i < 32; i++)
//	{
//		if (num & (1 << i))
//			count++;
//	}
//	printf("二进制中1的个数:%d\n", count);
//	return 0;
//}

//练习3
#include<stdio.h>
int main()
{
	int num = -1;
	int i = 0;
	int count = 0;
	while (num)
	{
		count++;
		num = num & (num - 1);
	}
	printf("二进制中1的个数：%d\n", count);
	return 0;
}