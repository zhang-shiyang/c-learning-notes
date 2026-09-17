#define  _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//int main()
//{
//	int y = 0;
//	scanf("%d", &y);
//	int r = is_leap_year(y);//创建变量r调用函数的返回值
//	if (r == 1)
//		printf("%d是闰年", y);
//	else
//		printf("%d不是闰年", y);
//	return 0;
//}
//int is_leap_year(int y)
//{
//	if (((y % 4 == 0) && (y % 100 != 0)) && (y % 400 == 0))//判断是否是闰年
//		return 1;
//	else
//		return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int a = 10;
//	int b = 20;
//	int c = Add(a, b);//创建整型c调用函数Add
//	printf("%d\n", c);
//	return 0;
//}

#include<stdio.h>
void test()
{
	static int i = 0;//static修饰局部变量i
	i++;
	printf("%d\n", i);
}
int main()
{
	int i = 0;
	for (i = 0; i < 5; i++)//for循环
	{
		test();//直接调用
	}
	return 0;
}