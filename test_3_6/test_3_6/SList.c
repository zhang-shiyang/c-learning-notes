#pragma once
#include"SList.h"
#include<assert.h>h
void SLPrint(SLTNode* phead)
{
	SLTNode* pcur = phead;
	while (pcur)//pcur!=NULL  pcur没有到达链表的末尾
	{
		printf("%d->", pcur->data);//结构体指针访问成员，来访问指针所对应data成员
		pcur = pcur->next;
	}
	printf("NULL\n");//循环完后打印NULL表示链表的结束
}

void SLTPushBack(SLTNode** pphead, SLTDataType x)
{
	assert(pphead);//空指针不能解引用
}