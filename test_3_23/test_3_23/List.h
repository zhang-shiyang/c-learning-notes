#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>

typedef int LTDataType;
//定义双向链表节点的结构
typedef struct ListNode
{
	LTDataType data;
	struct ListNode* next;//下一个节点的地址
	struct ListNode* prev;//前一个节点的地址
}LTNode;

//声明双向链表中提供的方法

//初始化
void LTInit(LTNode** pphead);
//打印
void LTPrint(LTNode* phead);

//不改变哨兵位的地址，因此传一级即可
//尾插
void LTPushBack(LTNode* phead,LTDataType x);
//头插
void LTPushFront(LTNode* phead,LTDataType x);