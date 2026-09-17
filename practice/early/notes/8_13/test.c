#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//深入理解指针2
//数组名是数组首元素的地址
//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//	printf("arr    =%p\n", arr);
// 
//	printf("&arr[0]=%p\n", &arr[0]);
//	printf("&arr   =%p\n", &arr);//整个数组的地址也就是首元素地址
//	//看区别
//	printf("arr+1    =%p\n", arr+1);//4个字节 int*
//	printf("&arr[0]+1=%p\n", &arr[0]+1);//4个字节 int*
//	printf("&arr+1   =%p\n", &arr+1);//40个字节
//	//printf("%d\n", sizeof(arr));
//	return 0;
//}
//但是有两个例外
//a.sizeof(数组名),这里的数组名表示整个数组，计算的是整个数组的大小，单位是字节
//b.&数组名，这里的数组名也表示整个数组，取出的是整个数组的地址
//除此之外，所有的数组名都是数组首元素的地址

//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,78,9,10 };
//	//打印数组的内容
//	int* p = arr;//p存的是首元素地址
//	int i = 0;
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	//给数组输入10个值
//	for (i = 0; i < sz; i++)
//	{
//		/*scanf("%d", &arr[i]);*/
//		scanf("%d", p + i);//scanf后面必须是地址，不然要加&
//	}
//	//输出
//	for (i = 0; i < sz; i++)
//	{
//		/*printf("%d ", *p);
//		p++;*/
//		/*printf("%d ", *(p + i));*/
//		printf("%d ", p[i]);
//	}
//	return 0;
//}

//arr[i]=*(arr+i)=*(p+i)=p[i]
//i[arr]可以但是不建议


//void test(int arr[])//=(int* arr)
//{
//	int sz2 = sizeof(arr) / sizeof(arr[0]);//1
//	printf("sz2=%d\n", sz2);
//}
//int main()
//{
//	int arr[10] = { 0 };
//	int sz1 = sizeof(arr) / sizeof(arr[0]);//10
//	printf("sz1=%d\n", sz1);
//	test(arr);//这里传过去的是首元素的地址
//	return 0;
//}
//1。一维数组传参的时候，传过去的是数组首元素的地址
//2。形参的部分可以写成指针的形式，也可以写成数组的形式，但本质上都是指针，写成数组的形式是为了方便理解

//冒泡排序的思想：1.两两相邻的元素进行比较，如果不满足顺序就交换，满足顺序就找下一对（bubble sort）
//10个元素最多进行9套冒泡排序 n-->n-1

//int count = 0;
//void bubble_sort(int arr[], int sz)
//{
//	int i = 0;
//	//趟数
//	for (i = 0; i < sz - 1; i++)
//	{
//		//一趟冒泡排序
//		int flag = 1;//假设是有序的
//		int j = 0;
//		for (j = 0; j < sz - 1 - i; j++)
//		{
//			count++;
//			if (arr[j] > arr[j + 1])
//			{
//				int tmp = arr[j];//*(arr+j)
//				arr[j] = arr[j + 1];//*(arr+j)=*(arr+j+1)
//				arr[j + 1] = tmp;
//				flag = 0;//不是有序
//			}
//		}
//		if (flag == 1)
//		{
//			break;
//		}
//	}
//}
//void print_arr(int arr[], int sz)
//{
//	int i = 0;
//	for (i = 0; i < sz; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	printf("\n");
//}
//int main()
//{
//	int arr[] = { 9,8,7,6,5,4,3,2,1,0 };//降序
//	//实现排序，排成升序
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	print_arr(arr, sz);//arr就是将数组传进去
//	bubble_sort(arr, sz);
//	print_arr(arr, sz);
//	printf("count=%d\n", count);
//	return 0;
//}
//一趟冒泡排序后如果，一对都没有交换，就说明已经有序了
//
//int a = 10;
//int* p = &a;//p就是指针变量，一级指针变量
//int** pp = &p;//pp是二级指针变量
////二级指针变量是用来存放一级指针变量的地址
//int* 是指pp指向的对象是int*类型的 ，*说明pp是指针变量

//int main()
//{
//	int a = 10;
//	int* p = &a;
//	int** pp = &p;
//	**pp = 20;
//	printf("%d\n", a);
//	return 0;
//}


//整型数组 int arr[10]; 存放整型的数组
//字符数组 char arr[5]; 存放字符的数组
//指针数组 ；存放指针的数组 int* arr[10];char* arr[5],

//使用指针数组来模拟实现二维数组
int main()
{
	//int* arr[10];//指针数组
	int arr1[] = { 1,2,3,4,5 };
	int arr2[] = { 2,3,4,5,6 };
	int arr3[] = { 3,4,5,6,7 };
	int* arr[3] = { arr1,arr2,arr3 };//arr就是指针数组
	int i = 0;
	for (i = 0; i < 3; i++)
	{
		int j = 0;
		for (j = 0; j < 5; j++)
		{
			printf("%d ", arr[i][j]);
		}
		printf("\n");
	}
	return 0;
}