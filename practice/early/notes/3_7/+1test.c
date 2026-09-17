#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//布尔类型专门表示真假
//#define bool _Bool
//#define false 0
//#define true 1
//int main()
//{
//	_Bool flag = true;
//	if (flag)
//		printf("I like C\n");
//	return 0;
//}

//sizeof打印用%zd
//int main()
//{
//	int a = 10;
//	printf("%zd\n", sizeof(a));
//	printf("%zd\n", sizeof a);/* a是变量的名字，可以省略sizeof后面的()*/
//	printf("%zd\n", sizeof(int));	
//	printf("%zd\n", sizeof(3 + 3.5));
//	return 0;
//}

//数据类型长度
//int main()
//{
//	printf("%zd\n", sizeof(char));
//	printf("%zd\n", sizeof(_Bool));
//	printf("%zd\n", sizeof(short));
//	printf("%zd\n", sizeof(int)); 
//	printf("%zd\n", sizeof(long));
//	printf("%zd\n", sizeof(long long));
//	printf("%zd\n", sizeof(float));
//	printf("%zd\n", sizeof(double));
//	printf("%zd\n", sizeof(long double));
//	return 0;
//}

////sizeof中表达式不计算
//int main()
//{
//	short s = 2;
//	int b = 10;
//	printf("%d\n", sizeof(s = b + 1));/*直接将表达式翻译为短整型类型*/
//	printf("s=%d\n", s);
//	printf("%zd\n", sizeof(short int));
//	return 0;
//}

//变量创建需要一个数据类型+自己给的有意义的名字
//int age = 18;//整型变量
//char ch = 'w';//字符变量
//double weight = 48.0;//浮点型变量
//unsigned int height = 180;	
  

//int global = 2023;//全局变量（可打印）
//int main()
//{
//int logal = 2018;//局部变量
//printf("%d\n", logal);
//printf("%d\n", global);
//return 0;
//}

//全局变量和局部变量同名时，优先打印局部变量
//int n = 1000;
//int main()
//{
//	int n = 100;
//	printf("%d\n", n);
//	return 0;
//}

//+和—的运算
//int main()
//{
//	int x = 40 - 12;
//	int y = 100 - 50;
//	printf("%d\n", x);
//	printf("%d\n", y);
//	printf("%d\n", x + y);
//	return 0;
//}

//乘法运算(可以在输出时在进行表达式的计算）  
//int main()
//{
//	int num = 5;
//	printf("%d\n", num * num);
//	return 0;
//}

//除法运算
//浮点数要想得出小数，两个运算数至少有一个为浮点数
//int main()
//{
//	float x = 6 / 4;
//	int y = 6 / 4;
//	float z = 6.0 / 4;
//	printf("%f\n", x);//1.000000
//	printf("%d\n", y);//1
//	printf("%f\n", z);//1.500000
//	return 0;
//}

//除法易错（/）
//int main()
//{
//	int score = 5;
//	printf("%d\n", score = (score / 20.0) * 100);//结果为0不为25(想要算出结果将其中一个改为浮点数）
//	return 0;
//}

//改正
//int main()
//{
//	int score = 5;
//	printf("%d\n", score = (score / 20.0) * 100);//结果为25
//	return 0;
//}


//求模运算（%）
//int main()
//{
//	int x = 6 % 4;
//	printf("%d\n", x);//2
//	return 0;
//}