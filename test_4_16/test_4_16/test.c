#include<stdio.h>

//int main()
//{
//	/*printf("%c\n", 'A');
//	printf("%c", 65);*/
//
//
//	for (int i = 0; i <= 127; i++)
//	{
//		printf("%c ", i);
//		一行打印16个字符
//		if (i % 16 == 15)
//		{
//			printf("\n");
//		}
//	}
//	return 0;
//}
//

//int main()
//{
//	for (int i = 0; i <= 127; i++)
//	{
//		printf("%c ", i);
//		//一行打印16个字符
//		if (i % 16 == 15)
//		{
//			printf("\n");
//		}
//	}
//	return 0;
//}

//int main()
//{
//	printf("%s\n", "hello world");
//	printf("hello world");
//	return 0;
//}

//int main()
//{
//	printf("abcdef");
//	return 0;
//}

//int main()
//{
//	char arr1[] = { 'a', 'b', 'c' };
//	char arr2[] = "abc";
//	printf("%s\n", arr1);
//	printf("%s", arr2);
//	return 0;
//}


//int main()
//{
//	char arr1[] = { 'a', 'b', 'c', '\0' };
//	char arr2[] = "abc";
//	printf("%s\n", arr1);
//	printf("%s\n", arr2);
//	printf("%s\n", "abc\0def");
//	return 0;
//}


//int main()
//{
//	printf("abcndef");
//	return 0;
//}

//int main()
//{
//	printf("abc\ndef");
//	return 0;
//}

//int main()
//{
//	printf("%c\n", '\130');
//	printf("%c", '\x30');
//	return 0;
//}

//int main()
//{
//	//空语句
//	;
//	return 0;
//}


//int Add(int x, int y)
//{
//	return x + y;
//}
//
//int main()
//{
//	int ret = Add(2, 3);//函数调用语句
//	printf("%d\n", ret);
//	return 0;
//}

//
//void print(int arr[], int sz)
//{
//	int i = 0;
//	for (i = 0; i < sz; i++)
//	{
//		printf("%d ", arr[i]);
//	}//复合语句
//}
//
//int main()
//{
//	int i = 0;
//	int arr[10] = { 0 };
//	for (i = 0; i <= 10; i++)
//	{
//		arr[i] = 10 - i;
//		printf("%d\n", arr[i]);
//	}//复合语句
//	return 0;
//}

//#include<stdbool.h>
//int main()
//{
//	_Bool a = true;
//	if (a)
//	{
//		printf("is true\n");
//	}
//	else
//	{
//		printf("is false\n");
//	}
//	return 0;
//}


//int main()
//{
//	int a = 10;
//	printf("%zd\n", sizeof(a));
//	printf("%zd\n", sizeof(int));
//	printf("%zd\n", sizeof(3 + 3.5));
//	return 0;
//}

//
//int main()
//{
//	printf("%zd\n", sizeof(char));//字符类型  1个字节
//	printf("%zd\n", sizeof(_Bool));//布尔类型  1个字节
//	printf("%zd\n", sizeof(short));//短整型类型  2个字节
//	printf("%zd\n", sizeof(int));//整型类型  4个字节
//	printf("%zd\n", sizeof(long));//长整型类型 4个字节
//	printf("%zd\n", sizeof(long long));//长长整型类型  8个字节
//	printf("%zd\n", sizeof(float));//浮点型类型  4个字节
//	printf("%zd\n", sizeof(double));//双精度浮点型  8个字节
//	printf("%zd\n", sizeof(long double));//更精确的浮点型 8个字节
//	return 0;
//}


//int main()
//{
//	int b = 2;
//	short s;
//	printf("%zd\n", sizeof(s = b + 1));
//	return 0;
//}


//int global = 2023;//全局变量
//
//int main()
//{
//	int local = 2018;//局部变量
//	printf("%d\n", global);
//	printf("%d\n", local);
//	return 0;
//}

//
//int n = 1000;
//
//int main()
//{
//	int n = 10;
//	printf("%d\n", n);
//	return 0;
//}


//int main()
//{
//	int x = 10 + 20;
//	int y = 10 - 20;
//	printf("%d\n", x);
//	printf("%d\n", y);
//	return 0;
//}



//int main()
//{
//	int a = 5;
//	printf("%d\n", a * a);
//	return 0;
//}

//int main()
//{
//	int x = 6 / 4;
//	float y = 6.0 / 4;
//	printf("%d\n", x);
//	printf("%f\n", y);
//	return 0;
//}


//int main()
//{
//	int x = 6 % 4; 
//	printf("%d\n", x);
//	return 0;
//}


//int main()
//{
//	printf("%d\n", 11 % -5); 
//	printf("%d\n", -11 % -5); 
//	printf("%d\n", -11 % 5); 
//	return 0;
//}


//int main()
//{
//	int a = 10;
//	int b = a++;
//	printf("a=%d\n", a);
//	printf("b=%d\n", b);
//	return 0;
//}

//int main()
//{
//	int a = 10;
//	int b = -a;
//	printf("b=%d\n", b);
//	return 0;
//}


//int main()
//{
//	printf("%d is %s",2,"二");
//	return 0;
//}



//int main()
//{
//	printf("%5s\n", "abc"); 
//	printf("%5s\n", "abcdef");
//	printf("%-5s\n", "abc");
//	return 0;
//}


int main()
{
	printf("%10f\n", 12.0);
	return 0;
}