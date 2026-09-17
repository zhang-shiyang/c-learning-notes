#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//打印ASCII码值1-127对应的字符
//int main()
//{
//	int i = 0;
//	for (i = 1; i <= 127; i++)
//	{
//		printf("%c ", i);
//			if (i % 16 == 15)//注意是两个等号
//				printf("\n");
//	}
//	return 0;
//}

//打印字符串用%s,也可以直接打印
//int main()
//{
//	printf("%s\n", "hello c");//\n可以换行
//	printf("hello c");
//	return 0;
//}

////探究字符串后面自动会带有\0(结束标志)
//int main()
//{
//	char arr1[] = { 'a','b','c','\0'};//arr1数组中存放三个字符
//	char arr2[] = "abc";//arr2数组中存放字符串
//	printf("%s\n", arr1);
//	printf("%s\n", arr2);
//	printf("%s\n", "abc\0def");碰到\0直接就会结束
//	return 0;
//}

////探究转义字符\n
//int main()
//{
//	printf("abc\ndef");
//	return 0;
//}

//探究各类转义字符
//int main()
//{
//	printf("%c\n", '\'');/*打印字符用''  打印'*/
//	printf("%s\n", "\"");/*打印字符串用""   打印"*/
//	printf("c:\\test\\code\\test.c\n");/*使用两个\\可以避免字符变为转义字符*/
//	printf("\a");/*\a会发出警告*/
//	printf("%c\n", '\130');/*130是八进制数字，\130打印八进制130对应的字符*/
//	printf("%c\n", 'x30');/*表示30是十六进制的数字，\x30打印十六进制30对应的字符*/
//	return 0;
//}

//空语句
//int main()
//{
//	;
//	return 0;
//}
//
////表达式语句(后边有分号)
//int main()
//{
//	int a = 20;
//	int b = 0;
//	b = a + 5; /*没有printf无法在屏幕上输出结果*/
//	return 0;
//}

////函数调用语句（调用两个数相加的函数）
//int Add(int x, int y)//定义自定义函数不用加分号
//{
//	return x + y;
//}
//
//int main()
//{
//	printf("hehe\n");
//		int ret = Add(2, 3);
//		printf("%d\n", ret);
//	return 0;
//}

//复合语句
//函数的大括号中的代码也构成复合语句
//void print(int arr[], int sz)
//{
//	int i = 0;
//	for (i = 0; i < sz; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//}
////for循环的循环体的大括号中的就是复合语句
//int main()
//{
//	int i = 0;
//	int arr[10] = { 0 };
//	for (i = 0; i <= 10; i++)
//	{
//		arr[i] = 10 - i;
//		printf("%d\n", arr[i]);
//	}
//	return 0;
//}


