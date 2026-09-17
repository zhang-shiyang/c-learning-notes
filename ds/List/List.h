#pragma once
#include<stdio.h>
#include<stdlib.h>//malloc
#include<assert.h>

//双向链表节点的结构体
typedef int LTDataType;
typedef struct ListNode
{
	LTDataType data;
	struct ListNode* next;
	struct ListNode* prev;
}LTNode;

//声明方法

//双向链表的初始化
void LTInit(LTNode** pphead);

//双向链表的销毁
void LTDesTroy(LTNode* phead);

//双向链表的打印
void LTPrint(LTNode* phead);

//不能改变哨兵位的地址，因此传一级指针

//尾插
void LTPushBack(LTNode* phead, LTDataType x);

//头插
void LTPushFront(LTNode* phead, LTDataType x);

//尾删
void LTPopBack(LTNode* phead);

//头删
void LTPopFront(LTNode* phead);

//双向链表的查找
LTNode* LTFind(LTNode* phead, LTDataType x);

//在指定位置之后插入数据
void LTInsert(LTNode* pos, LTDataType x);

//删除指定位置
void LTErase(LTNode* pos);
