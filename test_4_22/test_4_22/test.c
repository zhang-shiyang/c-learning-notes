#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

//int arr1[5] = { 1,2,3,4,5 };//完全初始化
//int arr2[5] = { 1 };//不完全初始化


//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	printf("%d\n", arr[3]);
//	printf("%d\n", arr[7]);
//	return 0;
//}


//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	for (int i = 0; i < 10; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	return 0;
//}

//int main()
//{
//	int arr[5] = { 0 };
//	for (int i = 0; i < 5; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	printf("\n");
//
//	for (int i = 0; i < 5; i++)
//	{
//		scanf("%d", &arr[i]);
//	}
//
//	for (int i = 0; i < 5; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	return 0;
//}

//int main()
//{
//	int arr[5] = { 1,2,3,4,5 };
//	for (int i = 0; i < 5; i++)
//	{
//		printf("&arr[%d]=%p\n", i, &arr[i]);
//	}
//	return 0;
//}

//int main()
//{
//	int arr[10] = { 0 };
//	printf("%d\n", sizeof(arr));
//	return 0;
//}

//
//int main()
//{
//	int arr[10] = { 0 };
//	int len = sizeof(arr) / sizeof(arr[0]);
//	printf("%d\n", len);
//	return 0;
//}

//int main()
//{
//	int arr[3][5] = { {1,2},{3,4},{5,6} };
//	return 0;
//}

//int main()
//{
//	int arr[3][5] = { 1,2,3,4,5, 6,7,8,9,10, 11,12,13,14,15 };
//	printf("%d", arr[1][1]);
//	return 0;
//}

//int main()
//{
//	int arr[3][5] = { 0 };
//	int rows = sizeof(arr) / sizeof(arr[0]);
//	int cols = sizeof(arr[0]) / sizeof(arr[0][0]);
//
//	for (int i = 0; i < rows; i++)
//	{
//		for (int j = 0; j < cols; j++)
//		{
//			printf("%d ", arr[i][j]);
//		}
//	}
//
//	printf("\n");
//
//	for (int i = 0; i < rows; i++)
//	{
//		for (int j = 0; j < cols; j++)
//		{
//			scanf("%d", &arr[i][j]);
//		}
//	}
//
//	printf("\n");
//
//	for (int i = 0; i < rows; i++)
//	{
//		for (int j = 0; j < cols; j++)
//		{
//			printf("%d ", arr[i][j]);
//		}
//	}
//	return 0;
//}

//int main()
//{
//	int arr[3][5] = { 1,2,3,4,5, 6,7,8,9,10, 11,12,13,14,15 };
//	int rows = sizeof(arr) / sizeof(arr[0]);
//	int cols = sizeof(arr[0]) / sizeof(arr[0][0]);
//
//	for (int i = 0; i < rows; i++)
//	{
//		for (int j= 0; j < cols; j++)
//		{
//			printf("&arr[%d][%d]=%p\n", i, j, &arr[i][j]);
//		}
//	}
//	return 0;
//}


//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	int arr[n];
//	for (int i = 0; i < n; i++)
//	{
//		scanf("%d", &arr[i]);
//	}
//
//	for (int i = 0; i < n; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	return 0;
//}



//#include<string.h>
//#include<windows.h>
//int main()
//{
//	char arr1[] = { "welcome to world!" };
//	char arr2[] = { "*****************" };
//	int left = 0;
//	int right = strlen(arr1) - 1;
//
//	while (left <= right)
//	{
//		Sleep(1000);
//		arr2[left] = arr1[left];
//		arr2[right] = arr1[right];
//		left++;
//		right--;
//		printf("%s\n", arr2);
//	}
//	return 0;
//}

//int main()
//{
//	int arr[] = {1,2,3,4,5,6,7,8,9,10};
//	int left = 0;
//	int right = sizeof(arr) / sizeof(arr[0]) - 1;
//	int mid = 0;
//
//	int key ;
//	printf("请输入你要查找的数:");
//	scanf("%d", &key);
//	int find = 0;//先假设没有找到
//	while (left <= right)
//	{
//		mid = left + (right - left) / 2;
//		if (arr[mid] > key)
//		{
//			right = mid - 1;
//		}
//		else if (arr[mid] < key)
//		{
//			left = mid + 1;
//		}
//		else
//		{
//			//找到了 跳出循环
//			find = 1;
//			break;
//		}
//	}
//
//	if (find == 1)
//	{
//		printf("找到了,下标是%d\n",mid);
//	}
//	else
//	{
//		printf("没有找到\n");
//	}
//	return 0;
//}

//#include<math.h>
//int main()
//{
//	double a = 25;
//	double b = sqrt(a);
//	printf("%.2lf\n", b);
//	return 0;
//}
//int Add(int x, int y)
//{
//	return x + y;
//}
//
//int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf("%d %d", &a, &b);
//	int c = Add(a, b);
//	printf("%d", c);
//	return 0;
//}

//void set_arr(int arr[], int len)
//{
//	for (int i = 0; i < len; i++)
//	{
//		arr[i] = -1;
//	}
//}
//
//void print_arr(int arr[], int len)
//{
//	for (int i = 0; i < len; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//}
//
//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int len = sizeof(arr) / sizeof(arr[0]);
//	set_arr(arr, len);
//	print_arr(arr, len);
//	return 0;
//}

//
//int isleapyear(int year)
//{
//	return (((year % 4 == 0) && (year % 100 != 0)) || (year % 400 == 0));
//
//}
//
//
//int getdays(i
//
//
//int main()
//{
//	int year = 0;
//	int month = 0;
//	printf("请输入年份:");
//	scanf("%d", &year);
//	printf("请输入月份:");
//	scanf("%d", &month);
//	int day = getdays(year, month);
//	printf("%d年的%d月份有%d天\n", year, month, day);
//	return 0;
//}nt year, int month)
//{
//	int days[] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };
//	if (isleapyear(year) && month == 2)
//	{
//		return 29;
//	}
//	else
//	{
//		return days[month];
//	}
//}