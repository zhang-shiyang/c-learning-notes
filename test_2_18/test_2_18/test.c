#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
//1、找出整型数组中的单身狗  
//使用异或^  a^0=a    a^a=0   
//void single_number(int arr[], int size)
//{
//	int temp = 0;
//	for (int i = 0; i < size; i++)
//	{
//		temp = temp ^ arr[i];//成对的都变成0了，剩下的就是单身狗
//	}
//	printf("%d", temp);
//}
//int main()
//{
//	int arr[9] = { 1,2,3,4,5,1,2,3,4 };
//	int length = sizeof(arr) / sizeof(arr[0]);
//	single_number(arr, length);
//	return 0;
//}

//2、字符串逆序
//#include<string.h>
//
//void reverse_string(char arr[], int size)
//{
//	if (arr == NULL)//检验野指针
//	{
//		return;
//	}
//	int left = 0;
//	int right = size - 1;
//	while (left < right)
//	{
//		char temp = arr[left];
//		arr[left] = arr[right];
//		arr[right] = temp;
//		left++;
//		right--;
//	}
//}
//int main()
//{
//	char arr[100];
//	while (fgets(arr,100,stdin) != NULL)//fget函数-->输入含空格的信息   会自己读取\n放在字符串的最后
//	{
//		size_t len = strlen(arr);//此时的strlen(arr)包含fgets函数赋予的\n
//		if (arr[len-1] == '\n')//将字符串末尾的\n转变为\0
//		{
//			arr[len-1] = '\0';
//		}
//
//		int length = strlen(arr);//此时的strlen(arr)已经没有\n了
//		reverse_string(arr, length);
//		printf("%s", arr);
//	}
//	return 0;
//}

//3、字符串左旋
// ABCD左旋一个字符得到BCDA     ABCD左旋两个字符得到CDAB
//    三步反转法  1、先反转前k个  再反转后k个  最后整体反转
//void reverse_string(char arr[], int left,int right)//反转函数
//{
//	while (left < right)
//	{
//		char temp = arr[left];
//		arr[left] = arr[right];
//		arr[right] = temp;
//		left++;
//		right--;
//	}
//}
//void left_reverse(char arr[], int size,int k)//左旋函数
//{
//	if (arr == NULL)//防野指针
//	{
//		;
//	}
//	k = k % size;//防k大于字符串长度
//
//	reverse_string(arr, 0, k - 1);
//	reverse_string(arr, k, size - 1);
//	reverse_string(arr, 0, size - 1);
//
//}
//int main()
//{
//	char arr[100];
//	int k = 0;
//	scanf("%s %d", arr, &k);
//	int length = strlen(arr);
//	left_reverse(arr, length, k);
//	printf("%s", arr);
//	return 0;
//}
//
