#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
//1、判断1-100之间9的倍数的整数
//int main()
//{
//	int count = 0;
//	for (int i = 1; i <= 100; i++)
//	{
//		if (i % 9 == 0)
//			count++;
//	}
//	printf("%d\n", count);
//	return 0;
//}


//2、猜数字游戏
//#include<stdlib.h>
//#include<time.h>
//
//void menu()
//{
//	printf("**************************\n");
//	printf("**********1.play**********\n");
//	printf("**********0.exit**********\n");
//	printf("**************************\n");
//}
//
//void game()
//{
//	int r = rand() % 100;
//	int guess = 0;
//	int count = 5;
//	while (count)
//	{
//		printf("你还有%d次机会", count);
//		printf("请输入数字：");
//		scanf("%d", &guess);
//		if (guess < r)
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
//			break;
//		}
//		count--;
//	}
//	if (count == 0)
//	{
//		printf("你失败了，正确值是%d\n", r);
//	}
//}
//
//
//int main()
//{
//	int input = 1;
//	srand((unsigned int)time(NULL));
//	do
//	{
//		menu();
//		printf("请选择: \n");
//		scanf("%d", &input);
//		switch (input)
//		{
//		case 1:
//				game();
//				break;
//		case 0:
//			printf("游戏结束\n");
//				break;
//		default:
//			printf("选择错误，请重新选择\n");
//				break;
//		}
//	} while (input);
//	return 0;
//}

//3、9 9乘法表
//int main()
//{
//	for (int i = 1; i <= 9; i++)
//	{
//		for (int j = 1; j <= i; j++)
//		{
//			printf("%d*%d=%-2d ", j, i, i * j);//-是左对齐  2是宽度为2
//		}
//		printf("\n");
//	}
//	return 0;
//}

//4、求10个整数中最大值
//int FindMax(int arr[], int size)
//{
//	int i;
//	int max = arr[0];
//	for (i = 1; i < size; i++)
//	{
//		if (arr[i] > max)
//		{
//			max = arr[i];
//		}
//	}
//	return max;
//}
//
//int main()
//{
//	int number[10];
//	for (int i = 0; i < 10; i++)
//	{
//		scanf("%d", &number[i]);
//	}
//	int max = FindMax(number, 10);
//	printf("10个整数中最大值是%d", max);
//	return 0;
//}	

//5、计算1/1 - 1/2 + 1/3 - 1/4 + 1/5……+1/99-1/100的值
//int main()
//{
//	int i;
//	double sum = 0.0;
//	int sign = 1;
//	for (i = 1; i <= 100; i++)
//	{
//		sum +=(double) sign / i;//除法是整除，要用浮点数才精确
//		sign = -sign;
//	}
//	printf("%lf", sum);
//	return 0;
//}

//6、写一个代码：打印100~200之间的素数
//素数不能被2到他自己平方根的数整除
//#include<math.h>
//int main()
//{
//	for (int num = 100; num <= 200; num++)
//	{
//		int isPrime = 1;//假设num就是素数
//		for (int i = 2; i <=sqrt(num); i++)//检验
//		{
//			if (num % i == 0)
//			{
//				isPrime = 0;//num不是素数
//				break;
//			}
//		}
//		if (isPrime)
//		{
//			printf("%d ", num);
//		}
//	}
//	return 0;
//}

//7、打印1000年到2000年之间的闰年
//闰年是4的倍数不是100的倍数，是400的倍数
//int main()
//{
//	for (int year = 1000; year <= 2000; year++)
//	{
//		if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0)
//		{
//			printf("%d ", year);
//		}
//	}
//	return 0;
//}

//8、给定两个数，求这两个数的最大公约数
//较大的除较小数，较小数作为除数，除上一轮的余数，直到余数为0时，除数为最大公约数
//int Gcd(int a, int b)
//{
//	while (b != 0)
//	{
//		int temp = a % b;
//		a = b;
//		b = temp;
//	}
//	return a;
//}
//int main()
//{
//	int num1, num2;
//	scanf("%d %d", &num1, &num2);
//	int c = Gcd(num1, num2);
//	printf("%d", c);
//	return 0;
//}

//9、给边长打印*形正方形
//int main()
//{
//	int n;
//	while (scanf("%d", &n) != EOF)//多组输入
//	{
//		for (int i = 1; i <= n; i++)//行
//		{
//			for (int j = 1; j <= n; j++)//；列
//			{
//				if (i == 1 || i == n || j == 1 || j == n)
//				{
//					printf("* ");
//				}
//				else
//				{
//					printf("  ");
//				}
//			}
//			printf("\n");
//		}
//	}
//	return 0;
//}

//10、输入两个数（行列）  矩阵转置
//2行3列变成3行2列
//int main()
//{
//	int m, n;
//	scanf("%d %d", &m, &n);
//	int matrix[10][10];//数组来存储矩阵
//	for (int i = 0; i < m; i++)//2行
//	{
//		for (int j = 0; j < n; j++)
//		{
//			scanf("%d", &matrix[i][j]);
//		}
//	}
//
//	for (int j = 0; j < n; j++)//3行
//	{
//		for (int i = 0; i < m; i++)
//		{
//			printf("%d ", matrix[i][j]);
//		}
//		printf("\n");
//	}
//	return 0;
//}

//11、逆序输出
//int main()
//{
//	int arr[20];
//	for (int i = 0; i < 10; i++)
//	{
//		scanf("%d", &arr[i]);
//	}
//	for (int i = 9; i >= 0; i--)
//	{
//		printf("%d ", arr[i]);
//	}
//	return 0;
//}

//12、输入10个数，求平均值
//int main()
//{
//	int arr[20];
//	double sum=0;
//	for (int i = 0; i < 10; i++)
//	{
//		scanf("%d", &arr[i]);
//		 sum += i;
//	}
//	printf("%lf", sum / 10);
//	return 0;
//}
//13、【一维数组】交换数组内容
//int Swap(int arr1[], int arr2[], int size)
//{
//	for (int i = 0; i < size; i++)
//	{
//		int temp = arr1[i];
//		arr1[i] = arr2[i];
//		arr2[i] = temp;
//	}
//	return 0;
//}
//int main()
//{
//	int num1[] = { 1,2,3,4 };
//	int num2[] = { 5,6,7,8 };
//	int length = sizeof(num1) / sizeof(num1[0]);
//	printf("num1的值是：");
//	for (int i = 0; i < length; i++)
//	{
//		printf("%d ", num1[i]);
//	}
//	printf("\n");
//
//	printf("num2的值是：");
//	for (int i = 0; i < length; i++)
//	{
//		printf("%d ", num2[i]);
//	}
//	printf("\n");
//
//	Swap(num1, num2, length);
//	printf("交换数组内容后:\n");
//
//	printf("num1的值是：");
//	for (int i = 0; i < length; i++)
//		{
//		printf("%d ", num1[i]);
//		}
//	printf("\n");
//
//	printf("num2的值是：");
//	for (int i = 0; i < length; i++)
//	{
//		printf("%d ", num2[i]);
//	}
//	return 0;
//}


//14、针对每行输入，输出用“*”组成的X形图案。
//int main()
//{
//	int n;
//	while (scanf("%d", &n) != EOF)
//	{
//		for (int i = 1; i <= n; i++)
//		{
//			for (int j = 1; j <= n; j++)
//			{
//				if (i == j || i + j == n + 1)
//				{
//					printf("*");
//				}
//				else
//					printf(" ");
//			}
//			printf("\n");
//		}
//	}
//	return 0;
//}

//15、有序序列合并
//int main()
//{
//	int m,n;
//	scanf("%d %d", &m, &n);
//	int num1[1000];
//	int num2[1000];
//	int num3[2000];
//	int i;
//	for (i = 0; i < m; i++)
//	{
//		scanf("%d", &num1[i]);
//	}
//	for (i = 0; i < n; i++)
//	{
//		scanf("%d", &num2[i]);
//	}
//	int j = 0;
//	int k = 0;
//	int x = 0;//j k是数组num1和num2的指针  x是数组num3的指针
//	while (j < m && k < n)//两者都还有数时比较 较小的数放在num3 对比完后对应的指针要++
//	{
//		if (num1[j] < num2[k])
//		{
//			num3[x++] = num1[j++];
//		}
//		else
//		{
//			num3[x++] = num2[k++];
//		}
//	}
//	while (j < m)//如果num1还有数 直接接着依次添加到num3
//	{
//		num3[x++] = num1[j++];
//	}
//	while (k < n)//如果num2还有数 直接接着依次添加到num3
//	{
//		num3[x++] = num2[k++];
//	}
//	for (i = 0; i < x; i++)
//	{
//		printf("%d ", num3[i]);
//	}
//}

//16、函数判断素数(不能被2到自己平方根的数整除）
//打印100到200之间的素数。
//#include<math.h>
//int main()
//{
//	for (int n = 100; n <= 200; n++)
//	{
//		int isPrime = 1;
//		for (int i = 2; i <=sqrt(n); i++)
//		{
//			if (n % i == 0)
//			{
//				isPrime = 0;
//				break;
//			}
//		}
//		if (isPrime)
//		{
//			printf("%d ", n);
//		}
//	}
//	return 0;
//}

//#include<math.h>
//
//int isPrime(int n)
//{
//	for (int i = 2; i < sqrt(n); i++)
//	{
//		if (n % i == 0)
//			return 0;
//	}
//	return 1;
//}
//
//int main()
//{
//	for (int n = 100; n <= 200; n++)
//	{
//		if (isPrime(n))
//		{
//			printf("%d ", n);
//		}
//	}
//	return 0;
//}