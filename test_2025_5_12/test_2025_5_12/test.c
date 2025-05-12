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

struct S1
{
	char c1;//1
	int i;//4
	char c2;//1
};

struct S2
{
	char c1;//1
	char c2;//1
	int i;//4
};

struct S3
{
	double d;//8
	char c;//1
	int i;//4
};

struct S4
{
	char c1;//1
	struct S3 s3;//16，对齐到成员中最大对齐数整数倍的位置
	double d;//8
};

int main()
{
	struct S1 s1 = { 0 };
	printf("%zd\n", sizeof(s1));//12

	struct S2 s2 = { 0 };
	printf("%zd\n", sizeof(s2));//8

	struct S3 s3 = { 0 };
	printf("%zd\n", sizeof(s3));//16

	struct S4 s4 = { 0 };
	printf("%zd\n", sizeof(s4));//32

	return 0;
}