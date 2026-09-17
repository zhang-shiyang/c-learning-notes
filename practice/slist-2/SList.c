#include"SList.h"

void SLTPrint(SLTNode* phead)
{
	//创建指针来遍历
	SLTNode* pcur = phead;
	while (pcur)
	{
		//打印指针对应的数据
		printf("%d->", pcur->data);
		pcur = pcur->next;
	}
	printf("NULL\n");
}

SLTNode* SLTBuyNode(SLDataType x)
{
	//动态开辟一块地址存放新节点
	SLTNode* newnode = (SLTNode*)malloc(sizeof(SLTNode));
	//开辟失败
	if (newnode == NULL)
	{
		perror("malloc fail!");
		exit(1);
	}
	//赋值
	newnode->data = x;
	newnode->next = NULL;

	//返回新节点地址
	return newnode;
}

void SLTPushBack(SLTNode** pphead, SLDataType x)
{
	//判空  如果pphead为空  那么*pphead就是对空指针进行解引用
	assert(pphead);
	//创建新节点
	SLTNode* newnode = SLTBuyNode(x);
	//如果单链表为空，那么新节点成为头结点
	if (*pphead == NULL)
	{
		*pphead = newnode;
	}
	//不为空就尾插
	else
	{
		//初始化尾节点指向头结点
		SLTNode* ptail = *pphead;
		//while循环找到尾结点
		while (ptail->next)
		{
			ptail = ptail->next;
		}
		//找到尾结点了，连接新节点
		ptail->next = newnode;
	}
}

void SLTPushFront(SLTNode** pphead, SLDataType x)
{
	//判空
	assert(pphead);
	//创建新节点
	SLTNode* newnode = SLTBuyNode(x);
	//新节点连接头结点
	newnode->next = *pphead;
	//新节点成为新的头结点
	*pphead = newnode;
}

void SLTPopBack(SLTNode** pphead)
{
	assert(pphead && *pphead);
	//只有一个节点
	if ((*pphead)->next == NULL)
	{
		//释放节点
		free(*pphead);
		//指向空指针
		*pphead = NULL;
	}
	//多个节点就进行尾删
	else
	{
		//创建prev指针和ptail先初始化为头结点
		SLTNode* prev = *pphead;
		SLTNode* ptail = *pphead;
		//while循环根据ptail找到尾结点以及前一个节点
		while (ptail->next != NULL)
		{
			//prev是ptail移动前的位置
			prev = ptail;
			ptail = ptail->next;
		}
		//释放尾节点
		free(ptail);
		//prev成为新的尾节点
		prev->next = NULL;
	}
}

void SLTPopFront(SLTNode** pphead)
{
	//判空
	assert(pphead && *pphead);
	//记录头结点下一个节点
	SLTNode* next = (*pphead)->next;
	//释放头结点
	free(*pphead);
	//下一个节点成为新的头结点
	*pphead = next;
}

SLTNode* SLTFind(SLTNode** pphead, SLDataType x)
{
	//判空
	assert(pphead);
	//创建指针指向第一个头结点
	SLTNode* pcur = *pphead;
	//遍历单链表
	while (pcur)
	{
		//查看数据是否相同
		if (pcur->data == x)
		{
			return pcur;
		}
		pcur = pcur->next;
	}
	//没有找到返回NULL
	return NULL;
}


void SLTInsert(SLTNode** pphead, SLTNode* pos, SLDataType x)
{
	assert(pphead && *pphead);
	assert(pos);
	//创建新节点
	SLTNode* newnode = SLTBuyNode(x);

	//如果单链表只有一个节点 就相当于头插
	if (*pphead == pos)
	{
		SLTPushFront(pphead, x);
	}
	
	else
	{
		//找到pos前一个节点
		//先创建指针指向头结点
		SLTNode* prev = *pphead;
		//遍历单链表
		while (prev->next != pos)
		{
			prev = prev->next;
		}
		//连接newnode和pos
		newnode->next = pos;
		//连接prev和newnode
		prev->next = newnode;
	}
}

void SLTInsertAfter(SLTNode* pos, SLDataType x)
{
	assert(pos);
	SLTNode* newnode = SLTBuyNode(x);
	newnode->next = pos->next;
	pos->next = newnode;

}


void SLTErase(SLTNode** pphead, SLTNode* pos)
{
	assert(pphead && *pphead);
	assert(pos);
	//如果pos指向头结点
	if (pos == *pphead)
	{
		SLTPopFront(pphead);
	}	
	else
	{
		SLTNode* prev = *pphead;
		while (prev->next != pos)
		{
			prev = prev->next;
		}
		prev->next = pos->next;
		free(pos);
		pos == NULL;
	}
}

void SLTEraseAfter(SLTNode* pos)
{
	assert(pos && pos->next);
	SLTNode* del = pos->next;
	pos->next = del->next;
	free(del);
	del = NULL;
}


void SListDestroy(SLTNode** pphead)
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