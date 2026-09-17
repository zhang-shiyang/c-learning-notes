//#include<stdio.h>
//#include<stdlib.h>
//int main()
//{
//	printf("%d\n", rand());
//	printf("%d\n", rand());
//	printf("%d\n", rand());
//	printf("%d\n", rand());
//	printf("%d\n", rand());
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<stdlib.h>
//#include<time.h>
//void game()//定义游戏函数
//{
//	int r = rand() % 100;//随机生成0-99的数
//	int guess = 0;//初始化输入的值
//	int count = 5;//猜数字次数限制
//	while (count)//循环5次
//	{
//		printf("你还有%d次机会\n", count);
//		printf("请输入数字:");
//		scanf("%d", &guess);	
//		if (guess < r)//判断两个数
//		{
//			printf("猜小了\n");
//		}
//		else if (guess > r)
//		{
//			printf("猜大了\n");
//		}
//		else
//		{
//			printf("恭喜你，猜对了\n");
//			break;//终止循环
//		}
//		count--;
//	}
//	if (count = 0)//次数用完
//	{
//		printf("你失败了，正确值是：%d\n", r);
//	}
//}
//void menu()//定义游戏页面
//{
//	printf("*************************\n");
//	printf("********1.play***********\n");
//	printf("********0.exit***********\n");
//	printf("*************************\n");
//}
//int main()
//{
//	int input = 0;//开始游戏选项
//	srand((unsigned int)time(NULL));//设置时间戳
//	do//do while循环
//	{
//		menu();
//		printf("请选择：\n");
//		scanf("%d", &input);
//		switch (input)
//		{
//		case 1:
//				game();
//				break;
//		case 0:
//				printf("游戏结束\n");
//				break;
//		default:
//				printf("选择错误,重新选择\n");
//				break;
//		}
//	}while(input);
//	return 0;
//}
#include<stdio.h>
int main()
{
	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
	printf("%d\n", arr[7]);//8
	printf("%d\n", arr[3]);//4
	return 0;
}