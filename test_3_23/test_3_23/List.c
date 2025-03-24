#include"List.h"

//申请节点
LTNode* LTBuyNode(LTDataType x)
{
	LTNode* node = (LTNode*)malloc(sizeof(LTNode));
	//申请失败
	if (node == NULL)
	{
		perror("malloc fail");
		exit(1);
	}
	//申请成功,赋值
	node->data = x;
	node->next = node->prev = node;
	return node;
}

//初始化
void LTInit(LTNode** pphead)
{
	//给双向链表创建一个哨兵位
	*pphead = LTBuyNode(-1);
}

//打印
void LTPrint(LTNode* phead)
{
	LTNode* pcur = phead->next;
	while (pcur != phead)
	{
		printf("%d->", pcur->data);
		pcur = pcur->next;
	}
	printf("\n");
}

//尾插
void LTPushBack(LTNode* phead, LTDataType x)
{
	assert(phead);
	LTNode* newnode = LTBuyNode(x);
	//phead phead->prev  newnode
	newnode->prev = phead->prev;
	newnode->next = phead;
	//后两步不能交换位置
	phead->prev->next = newnode;
	phead->prev = newnode;
}

//头插
void LTPushFront(LTNode* phead, LTDataType x)
{
	assert(phead);
	LTNode* newnode = LTBuyNode(x);
	newnode->next = phead->next;
	newnode->prev = phead;
	//如果交换的话，phead->next指针就变成newnode了，就找不到phead->next了
	phead->next->prev = newnode;
	phead->next = newnode;
}