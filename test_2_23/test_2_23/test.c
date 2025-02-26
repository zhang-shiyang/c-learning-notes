#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
//1、转移表

//加减乘除的函数
//int Add(int x,int y)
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
////主菜单
//void menu()
//{
//	printf("**************************************\n");
//	printf("********** 1.加法    2.减法 **********\n");
//	printf("********** 3.乘法    4.除法 **********\n");
//	printf("**********      0.退出      **********\n");
//	printf("**************************************\n");
//}
//
//int main()
//{
//	int input = 0;
//	int x, y;
//	do
//	{
//		menu();
//		printf("请选择：\n");
//		scanf("%d", &input);
//
//		int (*pfArr[5])(int, int) = { NULL,Add,Sub,Mul,Div };//函数指针数组  储存函数的地址
//		                            //0    1    2   3   4
//		if (input >= 1 && input <= 4)
//		{
//			printf("请输入两个操作数：\n");
//			scanf("%d %d", &x, &y);
//			int ret = pfArr[input](x, y);
//			printf("%d\n", ret);
//		}
//		else if (input == 0)
//		{
//			printf("退出程序\n");
//			break;
//		}
//		else
//		{
//			printf("输入错误，请重新输入\n");
//		}
//	} while (input);//do while循环至少执行一次
//	return  0;
//}

//2、单身狗2
//和0异或结果为本身，自身异或结果为0  异或：相同为1，不同为0

//找出数组中只出现一次的两个数组
//void find_arr(int arr[], int size,int* num1,int* num2)//传址方便参数可以一直改变
//{
//	//用0对数组所有元素进行异或运算
//	int result = 0;
//	for (int i = 0; i < size; i++)
//	{
//		result = result ^ arr[i];//5^6之后结果为0011
//	}
//
//	//找出异或结果中的其中一个1
//	int mask = 1;
//	while ((mask & result) == 0)//不等于0就左移1位，说明还有相同点，等于0后就说明没有相同点了
//	{
//		mask = mask << 1;//mask=0010
//	}
//
//	//根据这个位是否为1作为分组依据，再依次异或得到单独的数
//	*num1 = 0;//最后得到6--0110
//	*num2 = 0;//最后得到5--0101
//	for (int i = 0; i < size; i++)
//	{
//		if (arr[i] & mask)//如果结果不为0，说明arr[i]在mask那一位上的值是1，就可以再用*num1进行异或
//		{
//			*num1 = *num1 ^ arr[i];// 最后的结果就是6-->0110
//		}
//		else
//		{
//			*num2 = *num2 ^ arr[i];//得到5-->0101
//		}
//	}
//}
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,1,2,3,4,6 };
//	int length = sizeof(arr) / sizeof(arr[0]);
//	int num1, num2;
//	find_arr(arr, length, &num1, &num2);
//	printf("两个单身狗是:%d和%d",num1, num2);
//	return 0;
//}