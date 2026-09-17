//#define _CRT_SECURE_NO_WARNINGS 1
//#include<ctype.h>
//#include<malloc.h> /* malloc()等 */
//#include<stdio.h> 
//#include<stdlib.h>
//#include<process.h> /* exit() */
//#define TRUE 1
//#define FALSE 0
//#define OK 1
//#define ERROR 0
////#define OVERFLOW -2
//typedef int Status; /* Status是函数的类型,其值是函数结果状态代码，如OK等 */
//typedef int Boolean; /* Boolean是布尔类型,其值是TRUE或FALSE */
//typedef int ElemType;
//#define LIST_INIT_SIZE 10 /* 线性表存储空间的初始分配量 */
//#define LIST_INCREMENT 2 /* 线性表存储空间的分配增量 */
//
//typedef struct/* 线性表的动态分配顺序存储结构 */
//{
//	ElemType* elem; /* 存储空间基址 */
//	int length; /* 当前长度 */
//	int listsize; /* 当前分配的存储容量(以sizeof(ElemType)为单位) */
//}SqList;
//
///* 顺序表示的线性表的基本操作,包括算法2.3,2.4,2.5*/
//void InitList(SqList* L) /* 算法2.3 */
//{ /* 操作结果：构造一个空的顺序线性表L */
//	(*L).elem = (ElemType*)malloc(LIST_INIT_SIZE * sizeof(ElemType));
//	if (!(*L).elem)
//		exit(OVERFLOW); /* 存储分配失败 */
//	(*L).length = 0; /* 空表长度为0 */
//	(*L).listsize = LIST_INIT_SIZE; /* 初始存储容量 */
//}
//
//void DestroyList(SqList* L)
//{ /* 初始条件：顺序线性表L已存在。操作结果：销毁顺序线性表L */
//	free((*L).elem);
//	(*L).elem = NULL;
//	(*L).length = 0;
//	(*L).listsize = 0;
//}
//
//
//
//void SLChecklistsize(SqList* L)
//{
//	//如果空间已满
//	if (L->length == L->listsize)
//	{
//		//如果空间为0，赋值为4，否则就扩容为原来的2倍
//		int newlistsize = L->listsize == 0 ? 4 : 2 * L->listsize;
//		//开辟空间
//		ElemType* newElem = (ElemType*)realloc(L->elem, newlistsize * sizeof(ElemType));
//		//开辟失败
//		if (newElem == NULL)
//		{
//			perror("realloc failed");
//			exit(1);
//		}
//		//开辟成功 赋予新的空间大小
//		L->elem = newElem;
//		L->listsize = newlistsize;
//	}
//}
//
//void SLPushBack(SqList* L, ElemType x)
//{
//	//检查空间大小
//	SLChecklistsize(L);
//	//插入元素，size++
//	L->elem[L->length++] = x;
//}
//
//
//Status ListInsert(SqList* L, int i, ElemType e)
//{
//	// 检查插入位置是否合法
//	if (i < 1 || i > L->length + 1)
//	{
//		return ERROR;
//	}
//	//检查空间大小
//	SLChecklistsize(L);
//
//	//i及之后的元素都往后移
//	for (int j = L->length; j >= i; j--)  // 修改循环条件为j >= i
//	{
//		L->elem[j] = L->elem[j - 1];
//	}
//	//插入数据
//	L->elem[i - 1] = e;  // 修改插入位置索引为i - 1
//	L->length++;
//	return OK;
//}
//
//// 打印顺序表内容的函数
//void PrintList(SqList L) {
//	for (int i = 0; i < L.length; i++) {
//		printf("%d ", L.elem[i]);
//	}
//	printf("\n");
//}
//
//int SLFind(SqList* L, ElemType e)
//{
//	//遍历所有元素
//	for (int i = 0; i < L->length; i++)
//	{
//		//找到元素返回下标
//		if (L->elem[i] == e)
//		{
//			return i;
//		}
//	}
//	//没有找到返回-1
//	return -1;
//}
//
//int main() {
//	SqList list;
//	InitList(&list);
//
//	SLPushBack(&list, 1);
//	SLPushBack(&list, 2);
//	SLPushBack(&list, 3);
//	SLPushBack(&list, 4);
//	PrintList(list);
//
//	// 测试插入操作
//	int find = SLFind(&list, 1);
//	if (find != -1) {
//		find++;  // 将找到的下标加1，使其符合ListInsert从1开始计数的逻辑
//		ElemType num1 = 5;
//		Status result1 = ListInsert(&list, find, 5);
//		if (result1 == OK)
//		{
//			printf("在位置 %d 插入 %d 成功，当前顺序表内容：", find, num1);
//			PrintList(list);
//		}
//		else
//		{
//			printf("在位置 %d 插入 %d 失败\n", find, num1);
//		}
//	}
//	else {
//		printf("未找到元素1，无法插入\n");
//	}
//	DestroyList(&list);
//	return 0;
//}