#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//int main()
//{
//	int a = 0;
//	int b = 0;
//	int r = 0;
//	scanf("%d %d", &a, &b);
//	r = a + b;
//	printf("%d\n", r);
//	return 0;
//}

//#include<stdio.h>
//int Add(int x, int y)//函数在main函数外面定义，不用加；
//{
//	int z = 0;
//	z = x + y;
//	return z;
//}
//int main()
// {
//	int a = 0;
//	int b = 0;
//	scanf("%d %d", &a, &b);
//	int r = Add(a, b);//创建一个新变量调用函数
//	printf("%d\n", r);
//	return 0;
//}

//int Add(int x, int y)
//{
//	return x + y;
//}

//#include<stdio.h>
//void set_arr(int arr[], int sz)//置换函数，两个参数为arr[]和sz
//{
//	int i = 0;//i是数组的下标
//	for (i = 0; i < sz; i++)
//	{
//		arr[i] = -1;
//	}
//}
//void print_arr(int arr[], int sz)//打印函数，两个参数为arr[]和sz
//{
//	int i = 0;
//	for (i = 0; i < sz; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	printf("\n");//打印出来下面空一行
//}
//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };//数组的初始化
//	int sz = sizeof(arr) / sizeof(arr[0]);//sz是数组元素的个数
//	set_arr(arr, sz);//不用创建新变量直接调用
//	print_arr(arr, sz);
//	return 0;
//}

//#include<stdio.h>
//int is_leap_year(int y)//判断是否闰年的函数，一个整型参数y
//{
//	if (((y % 4 == 0) && (y % 100 != 0)) || (y % 400 == 0))//判断闰年
//		return 1;//真
//	else
//		return 0;//假
//}
//int get_days_of_month(int y, int m)//计算月的天数，两个参数
//{
//	int days[] = {0,31,28,31,30,31,30,31,31,30,31,30,31 };//数组初始化,0让月份和元素相对应
//	int day = days[m];//数组元素赋值给day
//	if (is_leap_year(y) && m == 2)//如果y为闰年且m为二月，日期就要加一天
//	{
//		day += 1;
//	}
//	return day;//返回日期
//}
//int main()
//{
//	int y = 0;//year初始化
//	int m = 0;//month初始化
//	scanf("%d %d", &y, &m);
//	int d = get_days_of_month(y, m);//day调用函数
//	printf("%d\n", d);
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	printf("%d\n",  strlen("abcdef"));
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	printf("%d", printf("%d", printf("%d", 43)));
//	return 0;
//}

//#include<stdio.h>
//int is_leap_year(int y)
//{
//	if (((y % 4 == 0) && (y % 100!= 0)) && (y % 400 == 0))//判断是否是闰年
//	return 1;
//	else
//		return 0;
//}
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

