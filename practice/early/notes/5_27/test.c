//#include<stdio.h>
//int main()
//{
//	int arr[10] = { 0 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	printf("%d\n",sz);
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	int arr1[3][5] = { 1,2,3,4,5, 2,3,4,5,6, 3,4,5,6,7 };
//	printf("%d", arr1[2][4]);
//	return 0;
//}
//#define  _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//int main()
//{
//	int arr[3][5] = { 1,2,3,4,5, 2,3,4,5,6, 3,4,5,6,7 };//数组初始化
//	int i = 0;
//	int j = 0;
//	for (i = 0; i < 3; i++)//生成行
//	{
//		for (j = 0; j < 5; j++)//生成列
//		{
//			scanf("%d", &arr[i][j]);
//		}
//	}
//	for (i = 0; i < 3; i++)//生成行
//	{
//		for (j = 0; j < 5; j++)//生成列
//		{
//			printf("%d ", arr[i][j]);
//		}
//		printf("\n");//打印出来是三行
//	}
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	int arr[3][5] = { 0 };
//	int i = 0;
//	int j = 0;
//	for (i = 0; i < 3; i++)
//	{
//		for (j = 0; j < 5; j++)
//		{
//			printf("&arr[%d][%d]=%p\n", i, j, &arr[i][j]);//打印15个元素的地址
//		}
//	}
//	return 0;
//}


//#include<Stdio.h>
//int main()
//{
//	char arr1[] = { "welcome to world!" };//数组的类型为字符串用char
//	char arr2[] = { "*****************" };
//	int left = 0;//left和right是整型,是数组的下标
//	int right = strlen(arr1) - 1;
//	while (left <= right)
//	{
//		Sleep(1000);//让过程逐步进行并展示出来
//		arr2[left] = arr1[left];//赋值给arr2
//		arr2[right] = arr1[right];
//		left ++;
//		right--;
//		printf("%s\n", arr2);//打印字符串用%s
//	}
//	return 0;
//}
//
//#include<stdio.h>
//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };//完全初始化
//	int left = 0;//左下标
//	int right = sizeof(arr) / sizeof(arr[0]) - 1;//右下标
//	int key = 7;//要找的元素
//	int mid = 0;//中间元素下标
//	int find = 0;//正在找的数
//	while (left <= right)
//	{
//		mid = (left + right) / 2;
//		if (arr[mid] > key)//中间元素比要找的大
//		{
//			right = mid - 1;//右下标被赋值为mid-1
//		}
//		else if (arr[mid] < key)
//		{
//			left = mid + 1;
//		}
//		else
//		{
//			find = 1;
//			break;
//		}
//	}
//	if (1 == find)
//		printf("找到了,下标是%d\n", mid);
//	else
//		printf("找不到\n");
//	return 0;
//}

#include<stdio.h>
#include<math.h>
int main()
{
	double a = 16.0;
	double b = sqrt(a);//使用sqrt函数需要include<math.h>的头文件
	printf("%lf\n", b);//打印双精度浮点型需要用%lf
	return 0;
}