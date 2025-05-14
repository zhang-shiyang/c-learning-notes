#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

//struct Node
//{
//	int data;
//	struct Node next;
//};

//struct Node
//{
//	int data;
//	struct Node* next;
//};

//typedef struct
//{
//	int data;
//	Node* next;
//}Node;

//typedef struct Node
//{
//	int data;
//	struct Node* next;
//}Node;
//int main()
//{
//	printf("%zd", sizeof(struct Node));
//	return 0;
//}

//struct S1
//{
//	char c1;//1
//	int i;//4
//	char c2;//1
//};
//
//struct S2
//{
//	char c1;//1
//	char c2;//1
//	int i;//4
//};
//
//struct S3
//{
//	double d;//8
//	char c;//1
//	int i;//4
//};
//
//struct S4
//{
//	char c1;//1
//	struct S3 s3;//16，对齐到成员中最大对齐数整数倍的位置
//	double d;//8
//};
//
//int main()
//{
//	struct S1 s1 = { 0 };
//	printf("%zd\n", sizeof(s1));//12
//
//	struct S2 s2 = { 0 };
//	printf("%zd\n", sizeof(s2));//8
//
//	struct S3 s3 = { 0 };
//	printf("%zd\n", sizeof(s3));//16
//
//	struct S4 s4 = { 0 };
//	printf("%zd\n", sizeof(s4));//32
//
//	return 0;
//}


//struct S1
//{
//	char c1;
//	int i;
//	char c2;
//};
//
//struct S2
//{
//	char c1;
//	char c2;
//	int i;
//};
//
//int main()
//{
//	struct S1 s1 = { 0 };
//	struct S2 s2 = { 0 };
//
//	printf("%zd\n", sizeof(s1));
//	printf("%zd\n", sizeof(s2));
//}


//#pragma pack(1)
//
//struct S
//{
//	char c1;//1
//	int i;//4
//	char c2;//1
//};
//
//int main()
//{
//	printf("%zd\n", sizeof(struct S));//6   
//	return 0;
//}


//struct S
//{
//	int arr[1000];
//	int n;
//	double d;
//};
//
//struct S s = { {1,2,3,4,5},100,3.14 };
//
//
//void print1(struct S tmp)
//{
//	for (int i = 0; i < 5; i++)
//	{
//		printf("%d ", tmp.arr[i]);
//	}
//	printf("%d ", tmp.n);
//	printf("%lf\n", tmp.d);
//}
//
//void print2(const struct S* ps)
//{
//	for (int i = 0; i < 5; i++)
//	{
//		printf("%d ", ps->arr[i]);
//	}
//	printf("%d ", ps->n);
//	printf("%lf ", ps->d);
//}
//
//int main()
//{
//	print1(s);
//	print2(&s);
//	return 0;
//}

//struct S
//{
//	int _a : 2;//2个bit位 
//	int _b : 5;//5个bit位 
//	int _c : 10;//10个bit位
//	int _d : 30;//30个bit位
//};
//
//int main()
//{
//	printf("%zd\n", sizeof(struct S));
//	return 0;
//}

//struct S
//{
//	char a : 3;
//	char b : 4;
//	char c : 5;
//	char d : 4;
//};
//
//int main()
//{
//	struct S s = { 0 };
//	s.a = 10;
//	s.b = 12;
//	s.c = 3;
//	s.d = 4;
//	printf("%zd\n", sizeof(s));
//	return 0;
//}

//struct S
//{
//	int _a : 2;
//	int _b : 5;
//	int _c : 10;
//	int _d : 30;
//};
//
//int main()
//{
//
//	struct S s = { 0 };
//	int b = 0;
//	scanf("%d", &b);
//	s._b = b;
//	return 0;
//}