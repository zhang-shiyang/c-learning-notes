#include<stdio.h>
//#include<stdbool.h>
//#define bool _Bool
//#define false 0
//#define true 1
//int main()
//{
//	_Bool flag = false;
//	if (flag)
//		printf("i like C\n");
//	else
//		printf("i hate c\n");
//	return 0;
//}
//#include <stdio.h>
//int main()
//{
//	int a = 10;
//	printf("%zd\n", sizeof(a));//整型
//	printf("%zd\n", sizeof a);//a是变量的名字，可以省略掉sizeof后边的()
//	printf("%zd\n", sizeof(int));//整型
//	printf("%zd\n", sizeof(3 + 3.5));//双精度浮点型
//	return 0;
//}
//#include <stdio.h>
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
//测试：sizeof中表达式不计算
#include <stdio.h>
int main()
{
	short s = 2;
	int b = 10;
	s = b + 1;
	printf("%d\n", sizeof(s = b + 1));
	printf("s = %d\n", s);
	return 0;
}