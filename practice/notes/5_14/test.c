#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

//union Un
//{
//	char c;
//	int i;
//};
//
//int main()
//{
//	union Un un = { 0 };
//	printf("%zd\n", sizeof(un));
//	return 0;
//}


//union Un
//{
//	char c;
//	int i;
//};
//int main()
//{
//	union Un un = { 0 };
//	printf("%p\n", &un);
//	printf("%p\n", &(un.i));
//	printf("%p\n", &(un.c));
//	return 0;
//}


//union Un
//{
//	char c;
//	int i;
//};
//
//int main()
//{
//
//	union Un un = { 0 };
//	un.i = 0x11223344;
//	un.c = 0x55;
//	printf("%x\n", un.i);
//	return 0;
//}

//struct S
//{
//	char c;
//	int i;
//};
//
//struct S s = { 0 };
//
//union Un
//{
//	char c;
//	int i;
//};
//
//union Un un = { 0 };

//union Un1
//{
//	char c[5];//5   对齐数：1
//	int i;    //4           4      
//};
//
//union Un2
//{
//	short c[7];//14  对齐数：2
//	int i;     //4           4
//};
//
//int main()
//{
//	printf("%zd\n", sizeof(union Un1));//8
//	printf("%zd\n", sizeof(union Un2));//16
//	return 0;
//}

//struct gift_list
//{
//	int stork_number;//库存量
//	double author[20];//作者
//	int num_pages;//页数
//
//	union
//	{
//		struct
//		{
//			char title[20];//书名
//			char author[20];//作者
//			int num_pages;//页数
//		}book;
//
//		struct
//		{
//			char design[30];//设计
//		}mug;
//
//		struct
//		{
//			char design[30];//设计
//			int colors;//颜色
//			int sizes;//尺寸
//		}shirt;
//	}item;
//};
//
//int main()
//{
//	struct gift_list gl;
//	gl.item.shirt.colors;//举例
//	return 0;
//}

//int check_sys()
//{
//	int n = 1;
//	return *(char*)&n;//取出内存中低位字节
//}
//int main()
//{
//	int ret = check_sys();
//	if (ret == 1)
//		printf("小端\n");
//	else
//		printf("大端\n");
//	return 0;
//}

//enum Day//星期
//{
//	Mon,
//	Tues,
//	Wed,
//	Thur,
//	Fri,
//	Sat,
//	Sun
//};
//
//enum Sex//性别
//{
//	MALE,
//	FEMALE,
//	SECRET
//};
//
//enum Color//颜色
//{
//	RED,
//	GREEN,
//	BLUE
//};

//enum Color
//{
//	RED,
//	GREEN,
//	BLUE
//};


//enum Color
//{
//	RED = 2,
//	GREEN = 4,
//	BLUE = 8
//};
//
//int main()
//{
//	printf("%d\n", RED);
//	printf("%d\n", GREEN);
//	printf("%d\n", BLUE);
//	return 0;
//}

//int Add(int x, int y)
//{
//	return x + y;
//}
//
//int Sub(int x, int y)
//{
//	return x - y;
//}
//
//int Mul(int x, int y)
//{
//	return x * y;
//}
//
//int Div(int x, int y)
//{
//	return x / y;
//}
//
//void calc(int(*pf)(int, int))
//{
//	int x, y, ret;
//	printf("请输入两个操作数:\n");
//	scanf("%d %d", &x, &y);
//	ret = pf(x, y);
//	printf("结果为%d\n", ret);
//}
//
//void menu()
//{
//	printf("*************************\n");
//	printf("*****  1.Add  2.Sub  ****\n");
//	printf("*****  3.Mul  4,Div  ****\n");
//	printf("*****    0.exit      ****\n");
//	printf("*************************\n");
//}
//
//enum Option
//{
//	EXIT,//0
//	ADD,//1
//	SUB,//2
//	MUL,//3
//	DIV//4
//};
//
//int main()
//{
//	int input = 0;
//	do
//	{
//		menu();
//		printf("请选择: >");
//		scanf("%d", &input);
//		switch (input)
//		{
//		case ADD:
//			calc(Add);
//			break;
//		case SUB:
//			calc(Sub);
//			break;
//		case MUL:
//			calc(Mul);
//			break;
//		case DIV:
//			calc(Div);
//			break;
//		case EXIT:
//			printf("退出计算器...\n");
//			break;
//		default:
//			printf("选择错误，请重新选择:\n");
//			break;
//		}
//
//	} while (input != EXIT);
//	return 0;
//}