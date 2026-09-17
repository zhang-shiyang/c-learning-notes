#define  _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int i = 0;
//	for (i = 0; i<10; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int i = 0; 
//	for (i = 0; i < 10; i++)//依次输入十个下标
//	{
//		scanf("%d", &arr[i]); 
//	}
//	for (i = 0; i < 10; i++)//依次打印对应的十个数组
//	{
//		printf("%d ", arr[i]);
//	}
//	return 0;
//}
#include<stdio.h>
int main()
{
	int arr[10] = {1,2,3,4,5,6,7,8,9,10};
	int i = 0;
	for (i = 0; i < 10; i++)
	{
		printf("&arr[%d]=%p\n", i, &arr[i]);//%p打印地址
	}
	return 0;
}