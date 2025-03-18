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
		//找到尾节点
		while (ptail->next)
		{
			ptail = ptail->next;
		}	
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
	//链表有多个节点
	SLTNode* prev = *pphead;
	SLTNode* ptail = *pphead;
	//找到尾结点以及前一个节点
	while (ptail->next)
	{
		prev = ptail;
		ptail = ptail->next;
	}
	free(ptail);
	ptail = NULL;
	prev->next = NULL;
}

//头删
void SLTPopFront(SLTNode** pphead)
{
	//链表不能为空
	assert(pphead && *pphead);

	SLTNode* next = (*pphead)->next;
	free(*pphead);
	*pphead = next;
}

//查找位置
SLTNode* SLTFind(SLTNode* phead, SLTDataType x)//返回值为指针,传参传一个头指针
{
	SLTNode* pcur = phead;
	while (pcur)
	{
		if (pcur->data == x)
		{
			return pcur;
		}
		pcur = pcur->next;
	}
	//没有找到   pcur==NULL
	return NULL;
}

//在指定位置之前插入数据
void SLTInsert(SLTNode** pphead, SLTNode* pos, SLTDataType x)
{
	assert(pphead && *pphead);
	assert(pos);
	SLTNode* newnode = SLTBuyNode(x);
	//若pos==*pphead,说明是头插
	if (pos == *pphead)
	{
		SLTPushFront(pphead, x);
	}
	else
	{
		SLTNode* prev = *pphead;
		//找到pos前一位
		while (prev->next != pos)
		{
			prev = prev -> next;//后移一位
		}
		//prev->newnode->pos 连接三个元素
		newnode->next = pos;
		prev->next = newnode;
	}
}

//在指定位置之后插入数据
void SLTInsertAfter(SLTNode* pos, SLTDataType x)
{
	assert(pos);
	SLTNode* newnode = SLTBuyNode(x);
	//pos newnode pos->next
	newnode->next = pos->next;
	pos->next = newnode;
}

//删除pos节点
void SLTErase(SLTNode** pphead, SLTNode* pos)
{
	assert(pphead && *pphead);
	assert(pos);
	//如果pos是头结点,直接头删
	if (pos == *pphead)
	{
		SLTPopFront(pphead);
	}
	//pos不是头结点
	else
	{
		SLTNode* prev = *pphead;
		//找到pos前一个节点
		while (prev->next != pos)
		{
			prev = prev->next;
		}
		//prev pos pos->next
		prev->next = pos->next;
		free(pos);
		pos = NULL;
	}
}

//删除pos之后的节点
void SLTEraseAfter(SLTNode* pos)
{
	assert(pos && pos->next);
	SLTNode* del = pos->next;
	//pos del del->next
	pos->next = del->next;
	free(del);
	del = NULL;
}

//销毁链表
void SListDesTroy(SLTNode** pphead)
{
	assert(pphead && *pphead);
	SLTNode* pcur = *pphead;
	while (pcur)
	{
		SLTNode* next = pcur->next;
		free(pcur);
		pcur = next;
	}
	*pphead = NULL;
}