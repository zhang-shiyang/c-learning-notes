#pragma once
#include<stdio.h>
//定义节点的结构
//数据+指向下一个节点的指针
typedef int SLTDataType;
typedef struct SListNode
{
	SLTDataType data;//数据
	struct SListNode* next;//指向下一个节点的指针
}SLTNode;

//打印
void SLTPrint(SLTNode* phead);
//尾插
void SLTPushBack(SLTNode** pphead)//传址调用
//头插