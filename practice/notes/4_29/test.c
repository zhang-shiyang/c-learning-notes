#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
//int main()
//{
//	int a = 10;
//	printf("%p\n", &a);
//	return 0;
//}

//int main()
//{
//	int a = 10;
//	int* pa = &a;//取出a的地址将其存入指针变量pa中
//	return 0;
//}



//int main()
//{
//	int a = 10;
//	printf("a的值：%d\n", a);
//	int* pa = &a;
//	*pa = 20;
//	printf("a改变后的值：%d\n", a);
//	return 0;
//}


//int main()
//{
//	printf("%zd\n", sizeof(char*));
//	printf("%zd\n", sizeof(short*));
//	printf("%zd\n", sizeof(int*));
//	printf("%zd\n", sizeof(double*));
//	return 0;
//}

//int main()
//{
//	int n = 0x11223344;
//	int* pi = &n;
//	*pi = 0;
//	return 0;
//}


//int main()
//{
//	int n = 0x11223344;
//	char* pc = &n;
//	*pc = 0;
//	return 0;
//}

//int main()
//{
//	int a = 10;
//	int* pa = &a;
//	char* pc = &a;
//	printf("pa  =%p\n", pa);
//	printf("pa+1=%p\n", pa + 1);
//	printf("pc  =%p\n", pc);
//	printf("pc+1=%p\n", pc + 1);
//	return 0;
//}

//int main()
//{
//	int a = 10;
//	int* pa = &a;
//	char* pc = &a;
//	return 0;
//}

//int main()
//{
//	int a = 10;
//	void* pa = &a;
//	*pa = 10;
//	return 0;
//}

//int main()
//{
//	const int n = 0;
//	n = 20;
//	return 0;
//}

//int main()
//{
//	const int n = 0;
//	int* p = &n;
//	*p = 10;
//	printf("n=%d\n", n);
//	return 0;
//}

int main()
{
	const int n = 10;
	int m = 10;
	int* const p = &n;
	*p = 20;
	p = &m;
	return 0;
}