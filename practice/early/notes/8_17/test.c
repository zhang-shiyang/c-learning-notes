#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//int main()
//{
//	char ch = 'w';
//	char* pc = &ch;
//	printf("%c\n", *pc);
//	*pc = 'q';
//	printf("%c\n", ch);
//	return 0;
//}

//字符数组
//int main()
//{
//	const char* p = "hello world";//等同于char arr[]="hello world"; char* p=arr;差异是数组是可以改变的，字符数组中的常量字符串是不能修改的
//	printf("%c\n", *p); //是将字符串的首字符地址赋值给p
//	//*p = 'q';//err 不加const也是常量字符串
//		return 0;
//}

//三种打印方式
//#include<string.h>
//int main()
//{
//	const char* p = "hello world";
//	printf("%s\n", p);//提供的是一个地址就可以打印
//	printf("%s\n", "hello world");
//	int len = strlen(p);
//	int i = 0;
//	for (i = 0; i < len; i++)
//	{
//		printf("%c", *(p + i));
//	}
//	return 0;
//}

//int main()
//{
//	char arr[] = "abcdef";
//	char* p = arr;
//	printf("%s\n", arr);
//	printf("%s\n", p);
//	return 0;
//}

//int main()
//{
//	char str1[] = "hello bit.";
//	char str2[] = "hello bit.";
//	const char* str3 = "hello bit.";
//	const char* str4 = "hello bit.";
//	if (str1 == str2)//两个数组的首元素地址是不同的空间
//		printf("str1 and str2 are same\n");
//	else
//		printf("str1 and str2 are not same\n");
//	if (str3 == str4)//常量字符串是不能修改的，两个数组指的同一块空间
//		printf("str3 and str4 are same\n");
//	else
//		printf("str3 and str4 are not same\n");
//	return 0;
//}

//数组指针变量
//字符指针 char* p 指向字符的指针，存放的是字符的地址
//整型指针 int* p  指向整型的指针，存放的是整型的地址
//数组指针         指向数组的指针，存放的是数组的地址
//数组指针是一种指针变量，是存放数组地址的指针变量  注：指针数组是一种数组，是存放指针的数组
//char ch = 'w';
//char* pc = &ch;
// 
//int n = 10;
//int* p = &n;
//
//int arr[10];
//arr;//数组是数组首元素的地址
//&arr[0];//数组首元素的地址
//&arr;//取出的是数组的地址，在这里应该是这种
//
//
////int main()
////{
////	int arr[10] = { 0 };
////	int(*p)[10] = &arr;//取出的是数组的地址
////	//p应该是数组指针，*说明是指针，p指向的是数组，数组10个元素，每个元素的类型是int
////	return 0;
////}
//
//int main()
//{
//	char arr[5];
//	char(*p)[5] = &arr;//p是数组指针
//	//char (*)[5] 是数组指针类型
//
//	/*char* arr[5];
//	char* (*p)[5] = &arr;*/
//	return 0;
//}
//
//&arr；-- > &arr + 1; 跳过40个字节
//因为int (*p)[10] = &arr;
//类型是int (*)[10];

//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int* p = arr;
//	int i = 0;
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	for (i = 0; i < sz; i++)
//	{
//		printf("%d ", *(p + i));
//	}
//	return 0;
//}

//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int (*p)[10] = &arr;
//	int i = 0;
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	for (i = 0; i < sz; i++)
//	{
//		printf("%d ", (*p)[i]);//不能采用+1因为是代表的是整个数组，只能挨个访问
//		//            (*&arr)[i]
//		//            arr[i]
//	}
//	return 0;
//}

//数组指针，会在二维数组中使用

//二维数组的传参

//void test(int arr[3][5], int r, int c)
//{
//	int i = 0;
//	for (i = 0; i < r; i++)
//	{
//		int j = 0;
//		for (j = 0; j < c; j++)
//		{
//			printf("%d ", arr[i][j]);
//		}
//		printf("\n");
//	}
//}
//int main()
//{
//	int arr[3][5] = { {1,2,3,4,5},{2,3,4,5,6},{3,4,5,6,7} };
//	test(arr, 3, 5);//arr代表的是把数组arr给传进去，但实际上也是数组首元素的地址
//}

//二维数组的数组名就是第一行的地址，第一行是一个一维数组
//int arr[3][5];
//p就是数组指针-是指向一维数组的指针
//int(*p)[5] = arr;


//void test(int(*p)[5], int r, int c)//二维数组首元素地址就是第一行，一行有五个元素
//{
//	int i = 0;
//	for (i = 0; i < r; i++)
//	{
//		int j = 0;
//		for (j = 0; j < c; j++)
//		{
//			printf("%d ", (*(p + i))[j]);//=*（*（p+i）+j）
//			//+i是按照一行一行计算的
//		}
//		printf("\n");
//	}
//}
//int main()
//{
//	int arr[3][5] = { {1,2,3,4,5},{2,3,4,5,6},{3,4,5,6,7} };
//	test(arr, 3, 5);
//	return 0;
//}

//函数指针-指向的是函数-存放的是函数的地址
//int Add(int a, int b)
//{
//	return a + b;
//}
//
//int* test(char* s)
//{
//	return NULL;
//}
////函数指针变量的写法跟数组指针变量的写法非常类似
//int main()
//{
//	int* (*pt)(char*) = test;//这里加不加&都是一样的意义
//	int arr[8] = { 0 };
//	int(*pa)[8] = &arr;//pa是数组指针变量
//	int (*pf)(int, int) = &Add;//pf就是函数指针变量
//	/*int x = 10;
//	int y = 20;
//	int z = Add(x, y);
//	printf("%d\n", z);*/
//	printf("%p\n", &Add);
//	printf("%p\n", Add);
//	//&函数名和函数名都表示函数的地址
//	return 0;
//}

//int Add(int a, int b)
//{
//	return a + b;
//}
//int main()
//{
//	int (*pf1)(int, int) = &Add;
//	int (*pf2)(int, int) = Add;
//	int r1 = (*pf1)(3, 7); //也可以写成pf1(3,7)
//	int r2 = (*pf1)(3, 7);
//	int r3 = Add(3, 7);
//	printf("%d\n", r1);
//	printf("%d\n", r2);
//	printf("%d\n", r3);
//	return 0;
//}
//指针类型就是int(*)(int, int) = &Add;去掉名字就是指针类型


//c陷阱与缺陷
//void (*p)();
//0x0012ff40
//int main()
//{
//	(*(void(*)())0)();//函数调用
//	//1.将0强制类型转换为void(*)()类型的函数指针
//	//2.调用0地址处放的这个函数
//	// (int*)0--强制类型转换
//	return 0;
//}

//函数声明
//声明的函数的名字叫：signal
//signal函数有两个参数，第一个参数的类型是int
//第二个参数的类型是void(*)(int)的函数指针类型，该指针可以指向一个函数，指向的函数参数是int，返回类型是void
//signal函数的返回类型是void(*)(int)的函数指针，该指针可以指向一个函数，指向的函数参数是int，返回类型是void
//void(*(signal(int, void(*)(int)))(int));
////返回类型 名字        函数指针类型
//可以看成void(*)(int) signal(int, void(*)(int));
//void(*)(int)就是它的返回类型
//Add(int, char);//函数声明



//typedef关键词
//typedef unsigned int uint;
//int main()
//{
//	unsigned int num1;
//	uint num1;
//	returrn 0;
//}

//typedef 对指针类型重命名
//typedef int* pint;
//int main()
//{
//	int* p1 = NULL;
//	pint p2 = NULL;
//	return 0;
//}


//typedef int(*parr_t)[5];//parr_t等价于int(*)[5],parr_t是个类型
//int main()
//{
//	int arr[5] = { 0 };
//	int(*p)[5] = &arr;//p是数组指针变量，p是变量的名字
//	//int (*)[5]--数组指针类型
//	parr_t p2 = &arr;
//	return 0;
//}

//void test(char* s)
//{
//
//}
//对函数指针类型重命名产生新的类型pf_t
//typedef void(*pf_t)(char*);
//int main()
//{
//	void (*pf)(char*) = test;//pf是函数指针变量，只是个名字，test是个地址
//	// void(*)(char*)
//	pf_t pf2 = test;
//	return 0;
//}



//void(*(signal(int, void(*)(int)))(int));
//可以看成void(*)(int) signal(int, void(*)(int));
////简化后的代码
//typedef void(*pf_t)(int);
//pf_t signal(int, pf_t);



//typedef int* ptr_t;
//#define PTR_T int*//意思是PTR_T的内容是int*
//int main()
//{
//	//ptr_t p1;//p1是整型指针
//	//PTR_T p2;//p2是整型指针
//
//	ptr_t p1, p2;//p1,p2是整型指针
//	PTR_T p3, p4;//int* p3,p4； p3是指针,p4是整型
//	return 0;
//}



#include<stdio.h>
//函数指针-指向函数的指针
//函数指针变量-存放函数地址的变量
//int Add(int x, int y)
//{
//	return x + y;
//}
//int main()
//{
//	/*printf("%p\n", Add);//Add本身就是地址
//	printf("%p\n", &Add);*/
//	int (*pf)(int, int) = Add;//pf就是函数指针变量
//	int ret = (*pf)(3, 4);//解引用必须加括号
//	/*int ret = pf(3, 4);*///也可以不用解引用
//
//	printf("%d\n", ret);
//	return 0;
//}

//函数指针数组
//整数数组：是存放整型的数组
//字符数组：是存放字符的数组
//指针数组：存放指针的数组
//char* arr1[5];//字符指针数组、
//int* arr2[7];//整型指针数组
//如果要把多个相同类型的函数指针存放在一个数组中，这个数组就是：函数指针数组

//int Add(int x, int y)
//{
//	return x + y;
//}
//int Sub(int x, int y)
//{
//	return x - y;
//}
//int Mul(int x, int y)
//{
//	return x * y;
//}
//int Div(int x, int y)
//{
//	return x / y;
//}
//int main()
//{
//	//int (*pf1)(int, int) = Add;//存放函数Add的地址
//	//int (*pf2)(int, int) = Sub;
//	//int (*pf3)(int, int) = Mul;
//	//int (*pf4)(int, int) = Div;
//	int (*pfArr[4])(int, int) = { Add,Sub,Mul,Div };//pfArr就是函数指针数组
//	int i = 0;
//	for (i = 0; i < 4; i++)
//	{
//		int ret = pfArr[i](8, 4);
//		printf("%d\n", ret);
//	}
//	return 0;
//}



//int Add(int x, int y)
//{
//	return x + y;
//}
//int Sub(int x, int y)
//{
//	return x - y;
//}
//int Mul(int x, int y)
//{
//	return x * y;
//}
//int Div(int x, int y)
//{
//	return x / y;
//}
////想写一个计算机器：
////完成2个整数的运行
////1.加法
////2.减法
////3.乘法
////4.除法
//
//void menu()
//{
//	printf("************************************\n");
//	printf("******* 1.Add      2.Sub     *******\n");
//	printf("******* 3.Mul      4.Div     *******\n");
//	printf("*******       0.exit         *******\n");
//	printf("************************************\n");
//}
//int main()
//{
//	int input = 0;
//	int x = 0;
//	int y = 0;
//	int ret = 0;
//	do
//	{
//		menu();
//		printf("请选择：");
//		scanf("%d", &input);
//		switch (input)
//		{
//			case 1:
//				printf("请输入2个操作数：");
//				scanf("%d %d", &x, &y);
//				ret = Add(x, y);
//				printf("%d\n", ret);
//				break;
//			case 2:
//				printf("请输入2个操作数：");
//				scanf("%d %d", &x, &y);
//				ret = Sub(x, y);
//				printf("%d\n", ret);
//				break;
//			case 3:
//				printf("请输入2个操作数：");
//				scanf("%d %d", &x, &y);
//				ret = Mul(x, y);
//				printf("%d\n", ret);
//				break;
//			case 4:
//				printf("请输入2个操作数：");
//				scanf("%d %d", &x, &y);
//				ret = Div(x, y);
//				printf("%d\n", ret);
//				break;
//			case 0:
//				printf("退出计算器\n");
//				break;
//			default:
//				printf("选择错误，重新选择\n");
//				break;
//		}
//	} while (input);
//	return 0;
//}
//1.代码冗余
//2.如果扩展功能，代码也会大量增加


//int Add(int x, int y)
//{
//	return x + y;
//}
//int Sub(int x, int y)
//{
//	return x - y;
//}
//int Mul(int x, int y)
//{
//	return x * y;
//}
//int Div(int x, int y)
//{
//	return x / y;
//}
//
//void menu()
//{
//	printf("************************************\n");
//	printf("******* 1.Add      2.Sub     *******\n");
//	printf("******* 3.Mul      4.Div     *******\n");
//	printf("*******       0.exit         *******\n");
//	printf("************************************\n");
//}
//int main()
//{
//	int input = 0;
//	int x = 0;
//	int y = 0;
//	int ret = 0;
//	//创建一个函数指针数组
//	//转移表
//	int (*pfArr[5])(int,int) = {NULL,Add,Sub,Mul,Div};
//	//                           0    1   2   3   4
//	do
//	{
//		menu();
//		printf("请选择：");
//		scanf("%d", &input);
//		if (input >= 1 && input <= 4)
//		{
//			printf("请输入2个操作数：");
//			scanf("%d %d", &x, &y);
//			ret = pfArr[input](x, y);
//			printf("%d\n", ret);
//		}
//		else if (input == 0)
//		{
//			printf("退出计算器\n");
//			break;
//		}
//		else
//		{
//			printf("选择错误，重新选择\n");
//		}
//	} while (input);
//	return 0;
//}


//一级指针  char* p;  int* p;
//二级指针  char** pp = &p; int** pp = &p;
//数组指针--指向的是数组  int arr[5];  int(*p)[5] = &arr;//&arr取的是数组arr的地址
//函数指针--指向的是函数  
//char* test(int n,char* s)
//{}
//char* (*pf)(int, char*) = test;//pf是函数指针变量
//
//
//
//指针数组--数组里存放的都是指针
//char* arr[5];
//int* arr2[5];
//double* arr3[9];
//float* arr4[6];
//函数指针数组
//char* (*pfArr[4])(int, char*);
//
//拓展：指向函数指针数组的指针
//char* (*(*p)[4])(int, char*) = &pfArr;//取出的是函数指针数组的地址
////p就是一个指向函数指针数组的指针



int Add(int x, int y)
{
	return x + y;
}
int Sub(int x, int y)
{
	return x - y;
}
int Mul(int x, int y)
{
	return x * y;
}
int Div(int x, int y)
{
	return x / y;
}
//想写一个计算机器：
//完成2个整数的运行
//1.加法
//2.减法
//3.乘法
//4.除法

void menu()
{
	printf("************************************\n");
	printf("******* 1.Add      2.Sub     *******\n");
	printf("******* 3.Mul      4.Div     *******\n");
	printf("*******       0.exit         *******\n");
	printf("************************************\n");
}
void Calc(int (*pf)(int, int))
{
	int x = 0;
	int y = 0;
	int ret = 0;
	printf("请输入2个数\n");
	scanf("%d %d", &x, &y);
	ret = pf(x, y);
	printf("%d\n", ret);
}
int main()
{
	int input = 0;
	do
	{
		menu();
		printf("请选择：");
		scanf("%d", &input);
		switch (input)
		{
			case 1:
				Calc(Add);//Add是地址，传递给函数指针Calc，Calc再去调用函数
				break;
			case 2:
				Calc(Sub);
				break;
			case 3:
				Calc(Mul);
				break;
			case 4:
				Calc(Div);
				break;
			case 0:
				printf("退出计算器\n");
				break;
			default:
				printf("选择错误，重新选择\n");
				break;
		}
	} while (input);
	return 0;
}