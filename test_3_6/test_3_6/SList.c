#include"SList.h"
#include<assert.h>
#include<stdlib.h>
void SLTPrint(SLTNode* phead)
{
	SLTNode* pcur = phead;//pcur是当前的指针
	while (pcur)//pcur!=NULL  pcur没有到达链表的末尾
	{
		printf("%d->", pcur->data);//结构体指针访问成员，来访问指针所对应data成员
		pcur = pcur->next;//构体指针访问成员,来访问pcur指向的next成员，指针next指向当前节点的下一个节点，赋值给pcur
	}
	printf("NULL\n");//循环完后打印NULL表示链表的结束
}

//创建新节点
SLTNode* SLTBuyNode(SLTDataType x)//创建一个新的节点，类型为SLTNode
{
	//动态内存分配空间来储存SLTNode结构体类型的节点
	SLTNode* newnode = (SLTNode*)malloc(sizeof(SLTNode));//malloc返回的void*类型指针强制类型转换为SLTNode*类型
	//检查内存是否分配成功
	if (newnode == NULL)
	{
		perror("malloc fail!");
		exit(1);
	}
	//初始化新节点
	newnode->data = x;
	newnode->next = NULL;//表示目前是链表的最后一个节点
	return newnode;
}

//尾插
void SLTPushBack(SLTNode** pphead, SLTDataType x)
{
	assert(pphead);//空指针不能解引用
	SLTNode* newnode = SLTBuyNode(x);
	if (*pphead == NULL)
	{
		*pphead = newnode;
	}
	//找尾
	else
	{
		SLTNode* ptail = *pphead;
		while (ptail->next)//ptail->next!=NULL
		{
			ptail = ptail->next;
		}
		//ptail指向的就是尾节点
		ptail->next = newnode;
	}
}

//头插
void SLTPushFront(SLTNode** pphead, SLTDataType x)
{
	assert(pphead);
	SLTNode* newnode = SLTBuyNode(x);
	newnode->next = *pphead;
	*pphead = newnode;
}

//尾删
void SLTPopBack(SLTNode** pphead)
{
	//链表不能为空
	assert(pphead && *pphead);
	//链表只有一个节点
	if ((*pphead)->next == NULL)
	{
		free(*pphead);
		*pphead = NULL;
	}
}