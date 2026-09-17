#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

//void Func2(int N)
//{
//    int count = 0;
//    for (int k = 0; k < 2 * N; ++k)
//    {
//        ++count;
//    }
//
//    int M = 10;
//    while (M--)
//    {
//        ++count;
//    }
//
//    printf("%d\n", count);
//}


//void Func3(int N, int M)
//{
//    int count = 0;
//    for (int k = 0; k < M; ++k)
//    {
//        ++count;
//    }
//    for (int k = 0; k < N; ++k)
//    {
//        ++count;
//    }
//    printf("%d\n", count);
//}

//void Func4(int N)
//{
//    int count = 0;
//    for (int k = 0; k < 100; ++k)
//    {
//        ++count;
//    }
//    printf("%d\n", count);
//}

//strchr：在字符串中查找指定字符的首次出现位置
//const char* strchr(const char* str, int character)
//{
//    while (*str)
//    {
//        if (*str == character)
//            return str;
//        else
//            ++str;
//    }
//}


//long long Fac(size_t N)
//{
//	if (0 == N)
//		return 1;
//
//	return Fac(N - 1) * N;
//}

long long Fib(int N)
{
	long f1 = 1;
	long f2 = 1;
	long f3 = 0;
	for (int i = 3; i < N; i++)
	{
		f3 = f1 + f2;
		f1 = f2;
		f2 = f3;
	}

	return f3;
}