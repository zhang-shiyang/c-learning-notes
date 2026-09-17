#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int len = sizeof(arr) / sizeof(arr[0]);
//	int* p = &arr[0];
//	for (int i = 0; i < len; i++)
//	{
//		printf("%d ", *(p + i));
//	}
//	return 0;
//}

//int main()
//{
//	int arr[10] = { 0 };
//	printf("%d\n", &arr[9] - &arr[0]);
//	printf("%d\n", &arr[0] - &arr[9]);
//	return 0;
//}


//int my_strlen(char* p)
//{
//	//p1记录起始地址
//	char* p1 = p;
//	while (*p != '\0')
//	{
//		p++;
//	}
//	return p - p1;
//}
//
//int main()
//{
//	char* s = "abcdef";
//	int len = my_strlen(s);
//	printf("%d\n", len);
//	return 0;
//}


//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int len = sizeof(arr) / sizeof(arr[0]);
//	int* p = &arr[0];
//	while (p < arr + len)
//	{
//		printf("%d ", *p);
//		p++;
//	}
//	return 0;
//}

//int main()
//{
//	int* p;
//	*p = 20;
//	printf("%d\n", *p);
//	return 0;
//}

//int main()
//{
//	int arr[10] = { 0 };
//	int* p = &arr[0];
//	for (int i = 0; i <= 10; i++)
//	{
//		*(p++) = i;
//	}
//	return 0;
//}

//int* test()
//{
//	int n = 10;
//	return &n; 
//}
//
//int main()
//{
//	int* p = test();
//	printf("%d\n", *p);
//	return 0;
//}
//
// 
//#include <stdlib.h>  
//
//int* test()
//{
//    int* n = (int*)malloc(sizeof(int));
//    if (n != NULL)
//    {
//        *n = 10;
//    }
//    return n;
//}
//
//int main()
//{
//    int* p = test();
//    if (p != NULL)
//    {
//        printf("%d\n", *p);
//        free(p);  
//    }
//    return 0;
//}

//int main()
//{
//	int num = 10;
//	int* p1 = &num;
//	int* p2 = NULL;
//	return 0;
//}

//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int* p = &arr[0];
//	for (int i = 1; i <= 10; i++)
//	{
//		*(p++) = i; 
//	}
//
//	//不再使用就置为NULL
//	p = NULL;
//
//	//再次使用前需要检查是否为NULL
//	p = &arr[0];
//	if (p != NULL)
//	{
//		;
//	}
//
//	return 0;
//}


//#include<assert.h>
//int main()
//{
//	int a = 10;
//	int* p = &a;
//	p = NULL;
//	assert(p != NULL);
//	*p = 20;
//	printf("%d\n", a);
//	return 0;
//}

//#define NDEBUG
//#include<assert.h>
//int main()
//{
//	int a = 10;
//	int* p = NULL;
//	assert(p != NULL);
//
//	return 0;
//}


//#include<string.h>
//#include<assert.h>
//int my_strlen(const char* s)
//{
//	int count = 0;
//	assert(s != NULL);
//	while (*s != '\0')
//	{
//		count++;
//		s++;
//	}
//	return count;
//}
//
//int main()
//{
//	char arr[] = "abcdef";
//	int len = my_strlen(arr);
//	printf("%d\n", len);
//	return 0;
//}

//void Swap(int x, int y)
//{
//	int z = x;
//	x = y;
//	y = z;
//}
//
//int main()
//{
//	int a = 10;
//	int b = 20;
//	printf("交换前：a=%d b=%d\n", a, b);
//	Swap(a, b);
//	printf("交换后：a=%d b=%d\n", a, b);
//	return 0;
//}

void Swap(int* x, int* y)
{
	
	int z = *x;
	*x = *y;
	*y = z;

}
int main()
{
	int a = 10;
	int b = 20;
	printf("交换前：a=%d b=%d\n", a, b);
	Swap(&a, &b);
	printf("交换后：a=%d b=%d\n", a, b);
	return 0;
}