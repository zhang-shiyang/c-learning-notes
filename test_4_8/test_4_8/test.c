#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

//1、使奇数全部都位于偶数前面

//排列函数
//void order(int arr[], int len)
//{
//	//双指针指向首尾下标
//	int j = 0;
//	int k = len - 1;
//	//while循环遍历整个数组
//	while (j < k)
//	{
//		//从左往右找到偶数的下标
//		while (j < k && arr[j] % 2 == 0)
//		{
//			j++;
//		}
//		//从右往左找到奇数的下标
//		while (j < k && arr[k] % 2 != 0)
//		{
//			k--;
//		}
//		//交换找到的奇偶数
//		if (j < k)
//		{
//			int temp = arr[j];
//			arr[j] = arr[k];
//			arr[k] = temp;
//		}
//	}
//}
//
//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int len = sizeof(arr) / sizeof(arr[0]);
//	order(arr, len);
//
//	for (int i = 0; i < len; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	return 0;
//}

//2、判断字符串str2是否是字符串str1的左旋    ABCD   BCDA     ABCDABCD
//思路:将strl的内容变为2份：先拷贝后连接，看新空间能否找到str2

//#include<string.h>
//#include<stdlib.h>
//#include<errno.h>
//
//int is_reversed(char str1[], char str2[])
//{
//	//分别计算数组的长度
//	int len1 = strlen(str1);
//	int len2 = strlen(str2);
//	if (len1 != len2)
//	{
//		return 0;
//	}
//
//	//开辟一块大小为2*len1+1的空间
//	char* temp = (char*)malloc((2 * len1 + 1) * sizeof(char));
//	//内存分配失败
//	if (temp == NULL)
//	{
//		perror("malloc failed");
//		return 0;
//	}
//
//	//拷贝+连接进行赋值
//	strcpy(temp, str1);
//	strcat(temp, str1);
//	//记录返回值
//	int result = 0;
//	//看新空间是否有str2
//	if (strstr(temp, str2))
//	{
//		result = 1;
//	}
//	//释放内存
//	free(temp);
//
//	return result;
//}
//
//int main()
//{
//	char str1[] = "ABCD";
//	char str2[] = "BCDA";
//	int ret = is_reversed(str1, str2);
//	if (ret == 1)
//	{
//		printf("存在\n");
//	}
//	else
//	{
//		printf("不存在\n");
//	}
//	return 0;
//}


//3、杨氏矩阵查找数
//描述：从左到右，从上到下递增  从右上角开始查找
//#include<string.h>
//
//int Find(int arr[4][4], int rows, int cols, int num)
//{
//	//创建双指针指向右上角的元素
//	int j = 0;
//	int k = cols - 1;
//	//while循环遍历二维数组查找目标数
//	while (j < rows && k >= 0)
//	{
//		//找到目标数循环停止
//		if (arr[j][k] == num)
//		{
//			return 1;
//		}
//		//查找数大于目标数，左移
//		if (arr[j][k] > num)
//		{
//			k--;
//		}
//		//查找数小于目标数，下移
//		if (arr[j][k] < num)
//		{
//			j++;
//		}
//	}
//	//没有找到
//	return 0;
//}
//
//
//int main()
//{
//	//创建杨氏矩阵
//	int arr[4][4] = {
//		{1,2,3,4},
//		{5,6,7,8},
//		{9,10,11,12},
//		{13,14,15,16}
//	};
//	//计算行列长度
//	int rows = sizeof(arr) / sizeof(arr[0]);
//	int cols = sizeof(arr[0]) / sizeof(arr[0][0]);
//
//	int num;
//	scanf("%d", &num);
//
//	int ret = Find(arr, rows, cols, num);
//	if (ret == 1)
//	{
//		printf("找到了\n");
//	}
//	else
//	{
//		printf("找不到\n");
//	}
//	return 0;
//}

//4、猜凶手
//描述：A说：不是我 
// B说：是C  
// C说：是D
// D说：C在胡说
// 已知3个人说了真话，1个人说的是假话。

//int main()
//{
//	//遍历A B C D分别是凶手的情况
//	for (char killer = 'A'; killer <= 'D'; killer++)
//	{
//		//判断四条语句  真返回1假返回0
//		int a = (killer != 'A');
//		int b = (killer == 'C');
//		int c = (killer == 'D');
//		int d = (killer != 'D');
//
//		//统计真话数  等于3的就打印出凶手
//		int count = a + b + c + d;
//		if (count == 3)
//		{
//			printf("凶手是:%c", killer);
//		}
//	}
//
//	return 0;
//}

//5、杨辉三角
//#define N 10
//
//int main()
//{
//	//创建一个二维数组
//	int arr[N][N];
//	//进行赋值
//	//行
//	for (int i = 0; i < N; i++)
//	{
//		//列
//		for (int j = 0; j<=i; j++)//内容跟随行增加
//		{
//			//行的首尾都是1
//			if (j == 0 || j == i)
//			{
//				arr[i][j] = 1;
//			}
//			//其余元素等于上一行前两个元素之和
//			else
//			{
//				arr[i][j] = arr[i - 1][j - 1] + arr[i - 1][j];
//			}
//		}
//	}
//
//	//打印
//	for (int i = 0; i < N; i++)
//	{
//		for (int j = 0; j <= i; j++)
//		{
//			printf("%3d ", arr[i][j]);
//		}
//		printf("\n");
//	}
//
//	return 0;
//}

//6、获得某年月份天数
//描述：闰年的2月份有29天


//判断是否是闰年
//int isleapyear(int year)
//{
//	return ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0);
//}
//
////判断某年的月份天数
//int getdays(int year, int month)
//{
//	//创建数组记录正常12个月份的天数
//	int days[] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };
//	//如果是闰年的二月份返回29天
//	if (isleapyear(year) && month == 2)
//	{
//		return 29;
//	}
//	//其他的月份正常返回天数
//	return days[month];
//}
//
//int main()
//{
//	int year, month;
//	printf("请输入年份:");
//	scanf("%d", &year);
//	printf("请输入月份:");
//	scanf("%d", &month);
//	int ret = getdays(year, month);
//	printf("%d年的%d月份有%d天", year, month, ret);
//	return 0;
//}

