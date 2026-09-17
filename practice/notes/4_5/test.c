#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<time.h>

1、打印1 - 100之间3的倍数的整数
int main()
{
	//遍历0-100之间的数
	for (int num = 0; num <= 100; num++)
	{
		//如果能被3整除就打印
		if (num % 3 == 0)
		{
			printf("%d ", num);
		}
	}
	return 0;
}

2、输入三个整数，并将其降序排列

交换函数Swap  
void Swap(int* x, int* y)
{
	int temp = *x;
	*x = *y;
	*y = temp;
}

int main()
{
	//输入三个整数
	int a, b, c;
	scanf("%d %d %d", &a, &b, &c);
	printf("降序前：%d %d %d\n", a, b, c);
	//判断大小并降序
	if (a < b)
	{
		Swap(&a, &b);//传址
	}
	if (a < c)
	{
		Swap(&a, &c);
	}
	if (b < c)
	{
		Swap(&b, &c);
	}
	printf("降序后：%d %d %d\n", a, b, c);
	return 0;
}

3、判断是什么三角形

int main()
{
	//输入三个整数
	int a, b, c;
	//循环执行
	while (scanf("%d %d %d", &a, &b, &c) != EOF)
	{
		//判断是否是三角形
		//是三角形
		if (a + b > c && a + c > b && b + c > a)
		{
			//等边三角形（最先判断）
			if (a == b && b == c)
			{
				printf("等边三角形\n");
			}
			//等腰三角形
			else if (a == b || b == c || a == c)
			{
				printf("等腰三角形\n");
			}
			else
			{
				printf("普通三角形\n");
			}
		}
		//不是三角形
		else
		{
			printf("不是三角形！\n");
		}
	}
	return 0;
}

4、猜数字游戏

游戏界面
void menu()
{
	printf("*******************8************\n");
	printf("**********   1.play   **********\n");
	printf("**********   0.exit   **********\n");
	printf("********************************\n");
}

//游戏主题
void Game()
{
	//生成1-99的随机值
	int r = rand() % 100;
	//初始化猜测值
	int guess = 0;
	//次数限制
	int count = 10;
	while (count)
	{
		printf("你还有%d次机会\n", count);
		//输入猜测值
		printf("请输入数字：");
		scanf("%d", &guess);
		//判断猜测值
		if (guess < r)
		{
			printf("猜小了\n");
		}
		else if (guess > r)
		{
			printf("猜大了\n");
		}
		else
		{
			printf("恭喜你 猜对了！\n");
			break;
		}
		count--;
	}
	//次数猜完了
	if (count == 0)
	{
		printf("你失败了！正确值是%d\n",r);
	}
}

int main()
{
	int input = -1;
	//随机种子，让每次随机值不同
	srand((unsigned int)time(NULL));
	//do while循环至少执行一次
	do
	{
		menu();
		//选择游戏功能
		printf("请选择：");
		scanf("%d", &input);
		//执行对应操作
		switch (input)
		{
		case 1:
			//进行游戏
			Game();
			break;
		case 0:
			//结束游戏
			printf("游戏结束\n");
			break;
		default:
			printf("输入错误，请重新输入\n");
			break;
		}
	} while (input);
	return 0;
}


5、99乘法表

int main()
{
	//行
	for (int i = 1; i <= 9; i++)
	{
		//列
		for (int j = 1; j <= i; j++)
		{
			//打印
			printf("%d*%d =%-2d ", j, i, i * j);//-2左对齐，宽度为2
		}
		//换行
		printf("\n");
	}
	return 0;
}

6、输入10个整数，求其中最大值

int main()
{
	//初始化
	int arr[10];
	int max = arr[0];//假设数组第一个值为最大值

	//输入10个整数
	for (int i = 0; i < 10; i++)
	{
		scanf("%d", &arr[i]);//数组也要取地址
	}
	//遍历数组找最大值
	for (int i = 0; i < 10; i++)
	{
		if (arr[i] > max)
		{
			max = arr[i];
		}
	}
	printf("最大值是:%d\n", max);
	return 0;
}

7\计算1/1-1/2+1/3-1/4+1/5……+1/99-1/100的值

int main()
{
	double sum = 0.0;
	int sign = 1;//sign同时作为分子和符号位
	//遍历1-100的分母
	for (int i = 1; i <= 100; i++)
	{
		//求和
		sum += (double)sign / i;
		//符号变化
		sign = -sign;
	}
	printf("%lf", sum);
	return 0;
}


8、打印100-200之间的素数
#include<math.h>

判断是否是素数
int isPrime(int n)
{
	//遍历2到自身平方根的数能否整除
	for (int i = 2; i <= sqrt(n); i++)
	{
		//能整除就不是素数
		if (n % i == 0)
		{
			return 0;
		}
	}
	//遍历完都不能整除就是素数
	return 1;
}
int main()
{
	//遍历100-200的整数
	for (int num = 100; num <= 200; num++)
	{
		//是素数就打印
		if (isPrime(num))
		{
			printf("%d ", num);
		}
	}
	return 0;
}

9、打印1000年到2000年之间的闰年
int main()
{
	//遍历1000-2000年
	for (int year = 1000; year <= 2000; year++)
	{
		//如果是闰年就打印
		if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0)
		{
			printf("%d ", year);
		}
	}
	return 0;
}

10.给定两个数，求这两个数的最大公约数

int main()
{
	//输入两个整数
	int a, b;
	scanf("%d %d", &a, &b);
	//判断公约数 
	while (b != 0)
	{
		//大除小得余数，再用小除余数，余数为0，前面的就为最大公约数
		int temp = a % b;
		a = b;
		b = temp;
	}
	printf("%d", a);
	return 0;
}

11、输入边长打印 * 形正方形

int main()
{
	//多组输入边长
	int n;
	while (scanf("%d", &n) != EOF)
	{
		//行
		for (int i = 1; i <= n; i++)
		{
			//列
			for (int j = 1; j <= n; j++)
			{
				//首尾行首尾列打印*
				if (i == 1 || i == n || j == 1 || j == n)
				{
					printf("* ");
				}
				//其他打印空格
				else
				{
					printf("  ");
				}
			}
			//换行
			printf("\n");
		}
	}
	return 0;
}

12、矩阵转置
int main()
{
	//输入矩阵行列
	int n = 0;
	int m = 0;
	scanf("%d %d", &n, &m);
	//输入矩阵    
	int mar[10][10];//二维数组存储
	//行
	for (int i = 0; i < n; i++)
	{
		//列
		for (int j = 0; j < m; j++)
		{
			scanf("%d", &mar[i][j]);
		}
	}

	//行列转置 
	//行
	for (int i = 0; i < m; i++)
	{
		//列
		for (int j = 0; j < n; j++)
		{
			printf("%d ", mar[j][i]);
		}
		//换行
		printf("\n");
	}
	return 0;
}

13、逆序输出

int main()
{
	//输入10个整数存入数组
	int arr[10];
	for (int i = 0; i < 10; i++)
	{
		scanf("%d", &arr[i]);
	}
	//逆序输出
	for (int i = 9; i >= 0; i--)
	{
		printf("%d ", arr[i]);
	}
	return 0;
}

14、输入10个数求平均值
int main()
{
	double sum = 0;
	//输入10个数存入数组
	int arr[10];
	for (int i = 0; i < 10; i++)
	{
		scanf("%d", &arr[i]);
		//同时求和
		sum += i;
	}
	//输出平均值
	printf("%lf", sum / 10);
	return 0;
}

15、交换数组内容

int main()
{
	int arr1[] = { 1,1,1,1};
	int arr2[] = { 2,2,2,2 };
	int len = sizeof(arr1) / sizeof(arr1[0]);
	//遍历数组交换内容
	for (int i = 0; i < len; i++)
	{
		int temp = arr1[i];
		arr1[i] = arr2[i];
		arr2[i] = temp;
	}

	//打印
	for (int i = 0; i < len; i++)
	{
		printf("%d ",arr1[i]);
	}
	printf("\n");
	for (int i = 0; i < len; i++)
	{
		printf("%d ", arr2[i]);
	}
	return 0;
} 

16、输入边长打印X形图案 *
int main()
{
	//多组输入
	int n = 0;
	while (scanf("%d", &n) != EOF)
	{
		//行
		for (int i = 1; i <= n; i++)
		{
			//列
			for (int j = 1; j <= n; j++)
			{
				//横纵坐标相等或横纵坐标相加等于边长+1打印*
				if (i == j || i + j == n + 1)
				{
					printf("*");
				}
				//其他打印空格
				else
				{
					printf(" ");
				}
			}
			//换行
			printf("\n");
		}
	}
	return 0;
}

17、有序序列合并
int main()
{
	int num1[] = { 1,3,5,7 };
	int num2[] = { 2,4,6,8,10 };
	int num3[10];
	//计算num1,num2长度
	int len1 = sizeof(num1) / sizeof(num1[0]);
	int len2 = sizeof(num2) / sizeof(num2[0]);

	//创建三个指针分别指向num1,num2,num3
	int j = 0;
	int k = 0;
	int l = 0;
	//依次比较num1和num2中的整数，谁小谁放在num3
	while (j < len1 && k < len2)
	{
		//如果num1小
		if (num1[j] < num2[k])
		{
			//num1放在num3中，并且对应指针向后走
			num3[l++] = num1[j++];
		}
		//num2小
		else
		{
			num3[l++] = num2[k++];
		}
	}
	//num1放完后，剩余的num2全部放在num3中
	while (k < len2)
	{
		num3[l++] = num2[k++];
	}
	//同理 num2放完放num1
	while (j < len1)
	{
		num3[l++] = num1[j++];
	}

	//打印num3
	for (int i = 0; i <l; i++) 
	{
		printf("%d ", num3[i]);
	}
	return 0;
}

18、汽水问题：1元1瓶汽水，2个空瓶可以换一瓶汽水，给20元，可以喝多少瓶汽水。
int main()
{
	int money = 20;
	int num = 20;//喝的汽水数
	int bottle = 20;//起始空瓶数
	//有两个空瓶就可以换一瓶汽水，同时再多一个空瓶
	while (bottle >= 2)
	{
		int exchange = bottle / 2;//空瓶换的汽水数
		num += exchange;//更新喝的汽水数
		bottle = exchange + bottle % 2;//更新空瓶数 
	}

	printf("%d", num);
	return 0;
}

19、菱形打印问题
int main()
{
	//打印上面7行
	//行
	for (int i = 1; i <= 7; i++)
	{
		//列
		//先打印左边的空格
		for (int j = 7 - i; j >= 1; j--)
		{
			printf(" ");
		}
		//接着在空格后面打印*
		for (int k = 1; k <= 2 * i - 1; k++)
		{
			printf("*");
		}
		//换行
		printf("\n");
	}
	//打印下面6行
	//行
	for (int i = 6; i >= 1; i--)
	{
		//列
		//先打印左边的空格
		for (int j = 7 - i; j >= 1; j--)
		{
			printf(" ");
		}
		//接着空格后面打印*
		for (int k = 2 * i - 1; k >= 1; k--)
		{
			printf("*");
		}
		//换行
		printf("\n");
	}
	return 0;
}

20、打印水仙花数
描述：一个n位数，n位数每一位的n次方之和等于本身

#include<math.h>
//判断是几位数
int getcount(int n)
{
	int count = 0;
	//计数
	while (n != 0)
	{
		n = n / 10;
		count++;
	}
	return count;
}

判断是否是水仙花数
int isNar(int n)
{
	//记录n初始值
	int ori = n;
	int sum = 0;

	//获取位数
	int count = getcount(n);
	//分隔n次方求和
	while (n != 0)
	{
		int other = n % 10;//依次取低位
		sum += pow(other, count);//求和
		n = n / 10;
	}
	//和如果等于本身，就是水仙花数
	if (sum == ori)
	{
		return 1;
	}
	else
	{
		return 0;
	}
}

int main()
{
	//遍历1-10000的数
	for (int i = 1; i <= 10000; i++)
	{
		if (isNar(i))
		{
			printf("%d ", i);
		}
	}
	return 0;
}

21、求和：求Sn = a + aa + aaa + aaaa + aaaaa的前5项之和
int main()
{
	int sum = 0;
	//输入a的值
	int a = 0;
	scanf("%d", &a);
	//记录个位数a
	int cur = a;
	//遍历5次，增加层级
	for (int i = 1; i <= 5; i++)
	{
		sum += cur;
		cur = cur * 10 + a;
	}	

	printf("%d", sum);
	return 0;
}

22、斐波拉契数列
1 1 2 3 5 8....

计算斐波拉契数
int Fib(n)
{
	if (n == 1 || n == 2)
	{
		return 1;
	}
	//创建变量a,b,c分别记录前两个数和当前的数
	int a = 1;
	int b = 1;
	int c;
	//a,b,c都往后移
	while (n > 2)
	{
		c = a + b;
		a = b;
		b = c;
		n--;
	}
	//最后得到的c就是当前的斐波拉契数
	return c;
}

int main()
{
	//输入n表示第几个斐波拉契数
	int n = 0;
	while (scanf("%d", &n) != EOF)
	{
		int ret = Fib(n);
		printf("%d\n", ret);
	}
	return 0;
}

23、递归实现n的k次方(k可正可负,负数有小数)
n^k=n*n^(k-1)
判断k的正负来计算n的k次方
double Pow(double n,int k)
{
	//k为0
	if (k == 0)
	{
		return 1;
	}
	//k>0
	else if (k > 0)
	{
		return n * Pow(n, k - 1);
	}
	//k<0
	else
	{
		return 1.0 / Pow(n, -k);
	}
}
int main()
{
	double n;
	int k;
	scanf("%lf %d", &n, &k);
	double ret = Pow(n, k);
	printf("%.4lf", ret);
	return 0;
}

24、计算每一位之和
分隔求和
int sum(int n)
{
	//传入0
	if (n == 0)
	{
		return 0;
	}
	//传入非0
	//直接调用递归求和
	else
	{
		return n % 10 + sum(n / 10);
	}
}

int main()
{
	int n;
	scanf("%d", &n);
	int ret = sum(n);
	printf("%d", ret);
	return 0;
}

25、求阶乘
n!=n*(n-1)!

求阶乘
int Fac(int n)
{
	if (n ==0)
	{
		return 1;
	}
	else
	{
		return n * Fac(n - 1);
	}

}
int main()
{
	int n = 0;
	scanf("%d", &n);
	int ret = Fac(n);
	printf("%d", ret);
	return 0;
}

26、打印一个数的每一位
  n/10 n%10
void Print(int n)
{
	//如果是负数，先转正
	if (n < 0)
	{
		printf("- ");
		n = -n;
	}
	//如果是两位数以上就要重复使用递归打印
	if (n / 10 != 0)
	{
		Print(n / 10);
	}
	printf("%d ", n%10);
}
int main()
{
	int n = 0;
	scanf("%d", &n);
	Print(n);
	return 0;
}

27、交换两个变量（不创建临时变量）
a^a==0,a^0==a

int main()
{
	int a = 2;
	int b = 5;
	
	//a^b先赋值给a,a始终没有变化
	a = a ^ b;
	//抵消b   
	b = a ^ b;//b==a
	//抵消a
	a = a ^ b;//a==b

	printf("%d %d", a, b);
	return 0;
}

28、计算n二进制中1的个数

int main()
{
	int n = 0;
	scanf("%d", &n);
	//计数
	int count = 0;
	//遍历32位，右移i位，和1进行&，如果对应是1就++
	for (int i = 0; i <= 31; i++)
	{
		if (((n >> i) & 1)== 1)
		{
			count++;
		}
	}
	printf("%d", count);
	return 0;
}


29、分别打印n二进制的奇数位和偶数位
int main()
{
	int n = 0;
	scanf("%d", &n);

	//打印奇数
	//遍历16位,一次跳两格,右移i位和1进行&,再接着打印
	printf("奇数位:");
	for (int i = 31; i >= 0; i -= 2)
	{
		int odd_bit = (n >> i) & 1;
		printf("%d ", odd_bit);
	}

	printf("\n");
	//打印偶数
	//遍历16位，一次跳两格,右移i位和1进行&,再接着打印
	printf("偶数位:");
	for (int i = 30; i >= 0; i -= 2)
	{
		int even_bit = (n >> i) & 1;
		printf("%d ", even_bit);
	}
	return 0;
}

30、求两个数二进制中不同位的个数
int main()
{
	int n, m;
	scanf("%d %d", &n, &m);
	//计数
	int count = 0;
	// 先对 n 和 m 进行异或操作
	int temp = n ^ m;
	// 统计异或结果中1的个数：遍历32位，右移i位，和1进行&，如果对应是1就++
	for (int i = 0; i <= 31; i++)
	{
		if ((temp >> i) & 1)
		{
			count++;
		}
	}
	printf("%d", count);
	return 0;
}


31、找出整型数组中的单身狗
描述：只出现一次的  使用^,异或自身为0，异或0为自身

int main()
{
	int arr[] = { 1,2,3,4,5,1,2,3,4 };
	int len = sizeof(arr) / sizeof(arr[0]);
	//记录单身狗
	int single = 0;
	//遍历整个数组，依次进行异或
	for (int i = 0; i < len; i++)
	{
		single ^= arr[i];
	}
	//最后剩下的就是单身狗
	printf("%d", single);
	return 0;
}

32、字符串逆序
#include<string.h>
反转函数
void reverse(char arr[], int len)
{
	//长度为0或1时不需要反转
	if (len == 0 && len == 1)
	{
		return;
	}

	//创建双指针指向首尾
	int j = 0;
	int k = len - 1;
	//依次交换首尾数组的内容
	while (j < k)
	{
		char temp = arr[j];
		arr[j] = arr[k];
		arr[k] = temp;
		j++;
		k--;
	}
}

int main()
{
	char arr[] = "acbdef";
	int len = strlen(arr);//计算字符串长度用strlen
	reverse(arr, len);
	printf("%s", arr);
	return 0;
}


33、字符串左旋
描述：ABCD左旋一个字符得到BCDA     ABCD左旋两个字符得到CDAB
思路：三步反转法，先反转前k个,再反转剩余的，最后整体反转。 ABCD  BACD   BADC    CDAB

//反转函数
void reverse(char arr[], int left, int right)
{
	//依次交换首尾内容
	while (left < right)
	{
		char temp = arr[left];
		arr[left] = arr[right];
		arr[right] = temp;
		left++;
		right--;
	}
}

//左旋函数
void left_reverse(char arr[], int k,int len)
{
	//三步反转法
	reverse(arr, 0, k-1);
	reverse(arr, k, len - 1);
	reverse(arr, 0, len - 1);
}

int main()
{
	char arr[10];
	int k;
	scanf("%s %d", arr, &k);
	int len = strlen(arr);
	left_reverse(arr, k, len);
	printf("%s", arr);
	return 0;
}

34、使用指针打印数组内容
int main()
{
	int arr[] = { 1,2,3,4,5 };
	int len = sizeof(arr) / sizeof(arr[0]);
	//创建指针变量p指向数组首元素arr
	int* p = arr;
	//遍历数组打印
	for (int i = 0; i < len; i++)
	{
		printf("%d ", *(p + i));
	}	
	return 0;
}

35、冒泡排序

冒泡排序函数:降序
void bubble_sort(int arr[], int len)
{
	//趟数(最后一趟不需要了)
	for (int i = 1; i <= len - 1; i++)
	{
		//遍历数组，两两元素比较，谁小谁在后面，再和后面比较，遍历完后最后一个元素就是最小值，第二趟再找第二小的。
		for (int j = 0; j < len - i ; j++)
		{
			//如果前一个元素小，就交换顺序
			if (arr[j] < arr[j + 1])
			{
				int temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
		}
	}
}

int main()
{
	int arr[] = { 1,9,2,8,3,7,4,6,5 };
	int len = sizeof(arr) / sizeof(arr[0]);
	bubble_sort(arr, len);

	for (int i = 0; i < len; i++)
	{
		printf("%d ", arr[i]);
	}
	return 0;
}