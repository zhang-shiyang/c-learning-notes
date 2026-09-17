//#include<stdio.h>
//int global = 2023;//全局变量
//int main()
//{
//	int local = 2018;//局部变量
//	printf("%d\n", local);
//	printf("%d\n", global);
//	return 0;
//}
//#include <stdio.h>
//int n = 1000;
//int main()
//{
//	int n = 10;
//	printf("%d\n", n);//打印的结果是多少呢？
//	return 0;
//}
//#include <stdio.h>
//int main()
//{
//	float x = 6 / 4;
//	int y = 6 / 4;
//	printf("%f\n", x); // 输出 1.000000
//	printf("%d\n", y); // 输出 1
//	return 0;
//}
//#include <stdio.h>
//int main()
//{
//	float x = 6.0 / 4; // 或者写成 6 / 4.0
//	printf("%f\n", x); // 输出 1.500000
//	return 0;
//}
//#include <stdio.h>
//int main()
//{
//	int score = 5;
//	score = (score / 20.0) * 100;
//	printf("%d\n", score);
//	return 0;
//}
//#include <stdio.h>
//int main()
//{
//	int x = 6 % 4; // 2
//	printf("%d\n", x);
//	return 0;
//}
//#include <stdio.h>
//int main()
//{
//	printf("%d\n", 11 % -5); // 1
//	printf("%d\n", -11 % -5); // -1
//	printf("%d\n", -11 % 5); // -1
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int a = 10;
//	int b = ++a;//++的操作数是a，是放在a的前?的，就是前置++
//	printf("a=%d b=%d\n", a, b);
//	return 0;
//}
#include<stdio.h>
int main()
{
	int a = 10;
	int b = 0;
	a = a + 1;
	b = a;
	printf("a=%d b=%d\n", a, b);
	return 0;
}
