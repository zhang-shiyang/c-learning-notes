#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>//qsort函数的头文件
#include<string.h>//strcmp的头文件
//回调函数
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
//void menu()
//{
//	printf("************************************\n");
//	printf("******* 1.Add      2.Sub     *******\n");
//	printf("******* 3.Mul      4.Div     *******\n");
//	printf("*******       0.exit         *******\n");
//	printf("************************************\n");
//}
//void Calc(int (*pf)(int, int))
//{
//	int x = 0;
//	int y = 0;
//	int ret = 0;
//	printf("请输入2个数\n");
//	scanf("%d %d", &x, &y);
//	ret = pf(x, y);
//	printf("%d\n", ret);
//}
//int main()
//{
//	int input = 0;
//	do
//	{
//		menu();
//		printf("请选择：");
//		scanf("%d", &input);
//		switch (input)
//		{
//		case 1:
//			Calc(Add);//Add是地址，传递给函数指针Calc，Calc再去调用函数
//			break;
//		case 2:
//			Calc(Sub);
//			break;
//		case 3:
//			Calc(Mul);
//			break;
//		case 4:
//			Calc(Div);
//			break;
//		case 0:
//			printf("退出计算器\n");
//			break;
//		default:
//			printf("选择错误，重新选择\n");
//			break;
//		}
//	} while (input);
//	return 0;
//}
////1.相似的代码抽象成函数
////有了函数指针后，函数的调用，可以使用函数名来调用，也可以使用函数指针来调用
//
//qsort--用来排序的库函数，直接用来排序数据
//底层使用的是快速排序的方式，qsort函数可以排序任意类型的数据
//
//选择排序
//插入排序
//冒泡排序
//快速排序
//希尔排序
//...

//写一个冒泡排序的函数，对一组整型数据进行排序，排序为升序
//void bubble_sort(int arr[], int sz)
//{
//	//趟数
//	int i = 0;
//	for (i = 0; i < sz - 1; i++)
//	{
//		//一趟内部的两两比较
//		int j = 0;
//		for (j = 0; j < sz - 1 - i; j++)
//		{
//			if (arr[j] > arr[j + 1])
//			{
//				int tmp = arr[j];
//				arr[j] = arr[j + 1];
//				arr[j + 1] = tmp;
//			}
//		}
//	}
//}
//void print_arr(int arr[], int sz)
//{
//	int i = 0;
//	for (i = 0; i < sz ; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	printf("\n");
//}
//int main()
//{
//	int arr[] = { 9,8,7,6,5,4,3,2,1,0 };
//	//排为升序
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	bubble_sort(arr, sz);
//	print_arr(arr, sz);
//	return 0;
//}
//这个函数只能排序整型数据


//void qsort(void* base, //指针，指向的是待排序的数组的第一个元素
//           size_t num, //是base指向的待排序数组的元素个数
//           size_t size,//base指向的待排序数组的元素的大小
//           int(*compar)(const void*)//函数指针-指向的就是两个元素的比较函数
//           )

//void*类型的指针是无具体类型的指针，这种类型的指针不能直接解引用，也不能+-整数的运算

//qsort 函数有实现者
//qsort 函数的使用者-明确的知道要排序的是什么数据，这些数据应该如何比较，所以提供两个元素的比较函数


void print_arr(int arr[], int sz)
{
	int i = 0;
	for (i = 0; i < sz ; i++)
	{
		printf("%d ", arr[i]);
	}
	printf("\n");
}
int cmp_int(const void* p1, const void* p2)
{
	//if (*(int*)p1 > *(int*)p2)//将void*类型的指针p1强制转换为int*类型再解引用，p1和p2就是两个要比较的元素，如9和8
	//{
	//	return 1;
	//}
	//else if (*(int*)p1 == *(int*)p2)
	//	return 0;
	//else
	//	return -1;
	//简化：
		return *(int*)p1 - *(int*)p2;//想要降序就交换这两个数据
}
void test1()
{
	int arr[] = { 9,8,7,6,5,4,3,2,1,0 };
	int sz = sizeof(arr) / sizeof(arr[0]);
	qsort(arr, sz, sizeof(arr[0]), cmp_int);
	print_arr(arr, sz);
}




//写一段代码私用qsort排序结构体的数据
struct Stu
{
	char name[20];
	int age;
};
//这里的两个结构体元素怎么比较大小？
//1、按照名字比较-字符串比较--strcmp，strcmp是按照对应着字符串中的字符的ASCII码值比较的
//2、按照年龄比较-整型比较

int cmp_stu_by_name(const void* p1, const void* p2)
{
	return strcmp(((struct Stu*)p1)->name, ((struct Stu*)p2)->name);//强制类型转换为结构体指针
}
int cmp_stu_by_age(const void* p1, const void* p2)
{
	return ((struct Stu*)p1)->age - ((struct Stu*)p2)->age;//强制类型转换为结构体指针
}
void test2()
{
	struct Stu arr[3] = { {"zhangsan",20},{"lisi",35},{"wangwu",18} };
	int sz = sizeof(arr) / sizeof(arr[0]);
	/*qsort(arr, sz, sizeof(arr[0]), cmp_stu_by_name); */
	qsort(arr, sz, sizeof(arr[0]), cmp_stu_by_age);
}

void Swap(char* buf1, char* buf2,size_t width)//这是对地址的四个字节（width）一·一·交换从而实现整个交换
{
	int i = 0;
	for (i = 0; i < width; i++)
	{
		char tmp = *buf1;
		*buf1 = *buf2;
		*buf2 = tmp;
		buf1++;
		buf2++;
	}
}

void bubble_sort(void* base, size_t sz, size_t width, int (*cmp)(const void* p1, const void* p2))//void*的指针，是无具体类型的指针，它的作用就是接收任何类型的地址
{
	//趟数
	int i = 0;
	for (i = 0; i < sz - 1; i++)
	{
		//一趟内部的两两比较
		int j = 0;
		for (j = 0; j < sz - 1 - i; j++)
		{
			//比较arr[j]和arr[j+1]
			if (cmp((char*)base + j * width, (char*)base + (j + 1) * width) > 0)//改变
			{
				//交换两个元素
				Swap((char*)base + j * width, (char*)base + (j + 1) * width, width);
			}
		}
	}
}
//测试的是bubble_sort排序整型数据
void test3()
{
	int arr[] = { 3,1,7,8,5,3,4,9,0,6 };
	int sz = sizeof(arr) / sizeof(arr[0]);
	bubble_sort(arr, sz, sizeof(arr[0]), cmp_int);
	print_arr(arr, sz);
}

void test4()
{
	struct Stu arr[3] = { {"zhangsan",20},{"lisi",35},{"wangwu",18} };
	int sz = sizeof(arr) / sizeof(arr[0]);
	bubble_sort(arr, sz, sizeof(arr[0]), cmp_stu_by_name); 
	//bubble_sort(arr, sz, sizeof(arr[0]), cmp_stu_by_age);
}

int main()
{
	//写一段代码使用qsort排序整型数据
	/*test1();*/
	//写一段代码使用qsort排序结构体的数据
		/*test2();*/
		test3();
		test4();
	return 0;
}






//void bubble_sort(int arr[], int sz)
//{
//	//趟数
//	int i = 0;
//	for (i = 0; i < sz - 1; i++)
//	{
//		//一趟内部的两两比较
//		int j = 0;
//		for (j = 0; j < sz - 1 - i; j++)
//		{
//			if (arr[j] > arr[j + 1])
//			{
//				int tmp = arr[j];
//				arr[j] = arr[j + 1];
//				arr[j + 1] = tmp;
//			}
//		}
//	}
//}
//可以用来排序整数数据
//在使用冒泡排序的情况下；假设我要改造这个函数，让他能够排序任意类型的数据，哪些地方需要改造呢
//连个该整型元素可以直接使用>比较，但是两个字符串，两个结构体元素上是不能使用>比较的！！！
//把两个元素比较的方法，封装成函数，然后把函数的地址传给排序函数




//.
//->
//结构体成员访问操作符
//结构体变量.成员名
//结构体指针.成员名

//struct Stu
//{
//	char name[20];
//	int age;
//};
//void print(struct Stu* ps)
//{
//	//printf("%s %d\n", (*ps).name, (*ps).age);
//	printf("%s %d\n", ps->name, ps->age);//下面的写法是上面的精简版，ps是结构体指针
//}
////-> 结构体成员的间接访问操作
////结构体指针->成员名
//
//int main()
//{
//	struct Stu s = { "zhangsan",18 };
//	/*printf("%s %d\n", s.name, s.age);*/
//	print(&s);
//	return 0;
//}



//我们模范qsort来实现一个冒泡排序的函数
//这个函数可以排序任意类型的数据
//bubble_sort()//改造