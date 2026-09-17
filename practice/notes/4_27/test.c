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


//int main()
//{
//	int a = 13;
//	a = (1 << 4) | a;
//	printf("a = %d\n", a);
//	a = ~(1 << 4) & a;
//	printf("a = %d\n", a);
//	return 0;
//}

//int main()
//{
//	int a = 1;
//	int b = 2;
//	int c = (a > b, a = b + 10, b = a + 1);
//	printf("%d\n", c);//13
//	return 0;
//}

//struct Stu
//{
//	char name[15];
//	int age;
//}s1={"张三",20};//直接初始化
//
////struct Stu s1 = { "zhangsan",20 };//直接初始化
//
////struct Stu s2 = {.age = 20,.name = "lisi" };//指定初始化
//
//int main()
//{
//	printf("%s %d\n", s1.name, s1.age);
//	return 0;
//}

//struct Stu
//{
//	char name[15];
//	int age;
//};
//
//struct Stu s = { .name = "李四",.age = 21 };
//struct Stu* p = &s;
//
//int main()
//{
//	printf("%s %d\n", p->name, p->age);
//	return 0;
//}

