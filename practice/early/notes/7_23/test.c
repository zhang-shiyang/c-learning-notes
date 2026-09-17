//#include<stdio.h>
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int* p = &arr[0];
//	int i = 0;
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	for (i = 0; i < sz; i++)
//	{
//		printf("%d ", *p);//这里是没有+-整数的指针
//	}
//	printf("\n");
//	for (i = 0; i < sz; i++)
//	{
//		printf("%d ", *(p + i));//这里就是指针+-整数
//	}
//	return 0;
//}

//#include<stdio.h>
//int my_strlen(char* s)//接受一个指向第一个字符的char类型的指针s
//{
//	char* p = s;//指针p初始化为s
//	while (*p != '\0')//遍历字符串
//		p++;
//	return p - s;//对于char类型，指针差值就是字符数量
//}
//int main()
//{
//	printf("%d\n", my_strlen("abc"));
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int* p = &arr[0];//初始化指向第一个数组元素的地址
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	while (p < arr+sz)//arr是第一个数组元素的指针，这里是对指针大小的比较
//	{
//		printf("%d\n", *p);
//		p++;
//	}
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int* p;//指针未初始化
//	*p = 20;
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int arr[10] = { 0 };
//	int* p = &arr[0];
//	int i = 0;
//	for (i = 1; i <= 11; i++)
//	{
//		*(p++) = i;
//		printf("%d ", i);
//	}
//
//	return 0;
//}
//#include<stdio.h>
//int* test()
//{
//	int n = 100;
//	return &n;
//	//n是一个局部变量，test()函数执行完后，n变量会销毁
//}
//int main()
//{
//	int* p = test();
//	//p指向原来n的地址，但那个地址上的值不再是100，变成了不确定的值，即是“悬垂指针”问题
//	printf("%d\n", *p);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int num = 10;
//	int* p1 = &num;
//	int* p2 = NULL;
//	return 0;
//}
#include<stdio.h>
int main()
{
	int arr[10] = { 0 };
	printf("%d\n", &arr[9] - &arr[0]);//9
	printf("%d\n", &arr[0] - &arr[9]);//-9
	return 0;
}