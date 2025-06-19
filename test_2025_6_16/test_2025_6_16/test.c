#define _CRT_SECURE_NO_WARNINGS 
#include<stdio.h>

struct ListNode
{
	int val;
	struct ListNode* next;
};

struct ListNode* removeElements(struct ListNode* head, int val)
{
	struct ListNode* newHead, * newTail;
	newHead = newTail = NULL;

	struct ListNode* cur = head;
	while (cur)
	{
		//找值不为val的节点进行尾插
		if (cur->val != val)
		{
			//初始链表为空
			if (newHead == NULL)
			{
				newHead = newTail = cur;
			}
			//链表不为空
			else
			{
				newTail->next = cur;
				newTail = newTail->next;
			}
		}
		cur = cur->next;
	}

	//结尾
	if (newHead) //当链表删除所有节点后，没有进行尾插，此时newTail依旧为NULL，会堆空指针解引用
	{
		newTail->next = NULL;
	}

	return newHead;
}



aaa