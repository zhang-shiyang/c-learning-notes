#include<stdio.h>

//1、移除链表元素
//创建一个节点的结构体
typedef struct ListNode
{
	int val;//数据
	struct ListNode* next;//指向下一个节点的指针
}ListNode;


//创建函数来移除链表元素
ListNode* removeElement(ListNode* head, int val)
{
	//创建一个新的空链表，初始化首尾指针
	ListNode* newHead = NULL;
	ListNode* newTail = NULL;

	//创建指针指向原来的头结点
	ListNode* cur = head;
	ListNode* nextNode;
	//while循环遍历原链表
	while (cur)//cur!=NULL
	{
		//记录下一个cur
		nextNode = cur->next;

		//找到当前值不为val的节点进行尾插
		if (cur->val != val)
		{
			//新链表如果为空,直接赋值
			if (newHead == NULL)
			{
				newHead = newTail = cur;
			}
			//新链表不为空，就进行尾插
			else
			{
				newTail->next = cur;
				newTail = newTail->next;
			}
			//尾插完后断开当前节点与原链表的连接
			newTail->next = NULL;
		}

		//找到值为val的节点就要释放掉
		else
		{
			free(cur);
		}
		cur = nextNode;
	}

	//返回新链表头结点
	return newHead;
}


2、反转链表

//定义结构体
typedef struct ListNode
{
	struct ListNode* next;
}ListNode;

//反转函数
ListNode* reverseList(ListNode* head)
{
	//先要判断链表是否为空
	if (head == NULL)
	{
		return head;
	}
	
	//创建三个指针，指向前面，现在，后面
	ListNode* prev = NULL;
	ListNode* cur = head;
	ListNode* nextnode;
	//遍历整个链表
	while (cur)
	{
		//指向cur下一位
		nextnode = cur->next;

		//cur指向前面
		cur->next = prev;
		//都往后移
		prev = cur;
		cur = nextnode;
	}

	//此时prev就是头结点了
	return prev;
}

3、返回链表的中间节点

定义结构体
typedef struct ListNode
{
	struct ListNode* next;
}ListNode;

//函数返回链表的中间节点
ListNode* middleNode(ListNode* head)
{
	//判断链表是否为空
	if (head == NULL)
	{
		return NULL;
	}
	//创建快慢指针
	ListNode* fast = head;
	ListNode* slow = head;

	//while循环移动快慢指针，fast到达NULL或下一位为NULL就停止，返回中间节点slow
	while (fast && fast->next)
	{
		slow = slow->next;
		fast = fast->next->next;
	}
	return slow;
}

4、合并两个有序链表
#include<stdlib.h>
//定义结构体
typedef struct ListNode
{
	int val;//数据
	struct ListNode* next;//指向下一个节点的指针
}ListNode;

//合并函数
ListNode* mergeLists(ListNode* list1, ListNode* list2)
{
	//判空  
	if (list1 == NULL)
	{
		return list2;
	}
	if (list2 == NULL)
	{
		return list1;
	}

	//创建两个指针指向原链表头结点
	ListNode* l1 = list1;
	ListNode* l2 = list2;

	//创建新链表，初始化首尾指针指向一块地址（哨兵位）
	ListNode* newHead, * newTail;
	newHead = newTail = (ListNode*)malloc(sizeof(ListNode));
	//开辟失败
	if (newHead == NULL)
	{
		return NULL;
	}

	//while循环遍历两个链表
	while (l1 && l2)
	{
		//如果l1对应的数据小于l2的数据，就尾插到新链表中,再都后移
		if (l1->val < l2->val)
		{
			newTail->next = l1;
			l1 = l1->next;
			newTail = newTail->next;
		}
		else
		{
			newTail->next = l2;
			l2 = l2->next;
			newTail = newTail->next;
		}
	}
	//l1走完了，剩下l2的全部尾插到新链表
	if (l1 == NULL)
	{
		newTail->next = l2;
	}
	//l2走完了，剩下l1的全部尾插到新链表
	if (l2 == NULL)
	{
		newTail->next = l1;
	}
	
	//记录头结点
	ListNode* ret = newHead->next;
	//释放哨兵位
	free(newHead);
	newHead = NULL;
	//返回头结点
	return ret;
}

5、环形约瑟夫问题

定义单个节点
typedef struct ListNode
{
	int val;
	struct ListNode* next;
}ListNode;


//函数创建带环链表的单个节点
ListNode* buyNode(int x)
{
	//开辟一块空间作为节点
	ListNode* node = (ListNode*)malloc(sizeof(ListNode));
	//开辟失败
	if (node == NULL)
	{
		return NULL;
	}
	//赋值
	node->val = x;
	node->next = NULL;
	
	return node;
}

//函数创建整个带环链表
ListNode* createCircle(int n)
{
	//先创建第一个节点作为头结点
	ListNode* phead = buyNode(1);
	ListNode* ptail = phead;

	//根据第一个节点按顺序创建接下来的n-1个节点并连接
	//遍历n-1次
	for (int i = 2; i <= n; i++)
	{
		//对新节点进行尾插
		ptail->next = buyNode(i);
		ptail = ptail->next;
	}
	//最后首尾相连
	ptail->next = phead;
	//返回ptail
	return ptail;
}

//函数实现约瑟夫问题
int ysf(int m, int n)
{
	//创建两个指针指向带环链表的尾结点以及下一个节点
	ListNode* prev = createCircle(n);
	ListNode* pcur = prev->next;
	//初始计数为1
	int count = 1;
	//遍历带环链表，直到只有一个节点
	while (pcur->next != pcur)
	{
		//如果计数为m时，就销毁当前节点pcur
		if (count == m)
		{
			//先连接要销毁节点的下一个节点
			prev->next = pcur->next;
			//销毁节点
			free(pcur);
			//pcur再跑到prev前面去
			pcur = prev->next;
			//计数重新回到1
			count = 1;
		}
		//如果计数不为m，那么prev和pcur都往后走,计数+1
		else
		{
			prev = pcur;
			pcur = pcur->next;
			count++;
		}
	}
	//返回最后剩余的当前节点数据(并释放当前节点)
	int ret = pcur->val;
	free(pcur);
	return  ret;
}


6、分割链表

定义结构体
typedef struct ListNode
{
	int val;
	struct ListNode* next;
}ListNode;

//函数分割链表
ListNode* partList(ListNode* head, int x)
{
	//判空
	if (head == NULL)
	{
		return head;
	}

	//创建小链表和大链表，初始化头尾指针都指向哨兵位
	ListNode* lessHead, * lessTail;
	lessHead = lessTail = (ListNode*)malloc(sizeof(ListNode));
	ListNode* greaterHead, * greaterTail;
	greaterHead = greaterTail = (ListNode*)malloc(sizeof(ListNode));	

	//创建指针指向原链表头结点
	ListNode* pcur = head;
	//遍历原链表
	while (pcur)
	{
		// 保存当前节点的下一个节点
		ListNode* nextNode = pcur->next;

		//小于x的节点尾插到小链表  都往后走
		if (pcur->val < x)
		{
			lessTail->next = pcur;
			lessTail = lessTail->next;
			//断开当前尾节点与原链表的连接
			lessTail->next = NULL;
		}
		//大于等于x的节点尾插到大链表  都往后走
		else
		{
			greaterTail->next = pcur;
			greaterTail = greaterTail->next;
			//断开当前尾节点与原链表的连接
			greaterTail->next = NULL;
		}
		pcur = nextNode;
	}

	//大链表最后指向NULL
	greaterTail->next = NULL;
	//小链表尾结点指向大链表的有效头节点
	lessTail->next = greaterHead->next;
	//记录小链表的有效头结点
	ListNode* ret = lessHead->next;
	//释放大小链表的头结点
	free(lessHead);
	free(greaterHead);	
	lessHead = greaterHead = NULL;
	//返回小链表的有效头结点
	return ret;
}