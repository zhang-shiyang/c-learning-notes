//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	int i = 0;
//	int ret = 1;
//	for (i = 1; i <= n; i++)
//	{
//		ret *= i;
//	}
//	printf("%d\n", ret);
//	return 0;
//}
//#include <stdio.h>
//int main()
//{
//	int n = 0x11223344;
//	int* pi = &n;
//	*pi = 0;
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int a = 10;
//	int* pa = &a;
//	char* pc = &a;
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int a = 10;
//	void* pa = &a;
//	void* pc = &a;
//	*pa = 10;
//	*pc = 0;
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int m = 0;//m是可以修改的
//	m = 20;
//	const int n = 0;//n是不能被修改的
//	m = 20;
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	const int n = 0;
//	printf("n=%d\n", n);
//	int* p = &n;
//	*p = 20;//这里已经将a的值修改乘20了
//	printf("n=%d\n", n);
//	return 0;
//}
//int* p;//无修饰
//int const* p;//const放在*左边修饰
//int* const p;//const放在*右边修饰
//#include<stdio.h>
//void test1()
//{
//	int n = 10;
//	int m = 20;
//	int* p = &n;
//	*p = 20;
//	p = &m;
//}
//void test2()
//{
//	int n = 10;
//	int m = 20;
//	const int* p = &n;
//	*p = 20;
//	p = &m;
//}
//test3()
//{
//	int n = 10;
//	int m = 20;
//	int* const p = &n;
//	*p = 20;
//	p = &m;
//}
//test4()
//{
//	int n = 10;
//	int m = 20;
//	int const * const p = &n;
//	*p = 20;
//	p = &m;
//}
//int main()
//{
//	test1();
//	test2();
//	test3();
//	test4();
//	return 0;
//}
#include<stdio.h>
int main()
{
	int m = 0;
	int n = 0;
	const int* p = &m;
		* p = 10;//err
		p = &n;//ok
	return 0;
}