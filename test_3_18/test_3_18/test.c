#include<stdio.h>

//1、移除链表元素
 struct ListNode {
	int val;
	struct ListNode* next;
};

typedef struct ListNode ListNode;
struct ListNode* removeElements(struct ListNode* head, int val)
{
	//创建一个空链表
	ListNode* newHead, * newTail;
	newHead = newTail = NULL;
	//遍历原链表
	ListNode* pcur = head;
	while (pcur)
	{
		//找值不为val的节点，尾插到新链表中
		if (pcur->val != val)
		{
			//新链表为空    
			if (newHead == NULL)
			{
				//那么pcur就直接作为头节点和尾节点
				newHead = newTail = pcur;
			}
			//新链表不为空后
			else
			{
				//尾插
				newTail->next = pcur;//新链表的尾结点连接原链表的节点
				newTail = newTail->next;
			}
		}
		pcur = pcur->next;
	}
	//尾结点不为空，最后就指向空指针来结尾
	if (newTail)
		newTail->next = NULL;
	return newHead;
}

//2、反转链表
struct  ListNode{
	struct ListNode* next;
};

typedef struct ListNode ListNode;
ListNode* reverseList(ListNode* head)
{
	//判空
	if (head == NULL)
	{
		return head;
	}
	//创建三个指针
	ListNode* n1, * n2, * n3;
	n1 = NULL, n2 = head, n3 = n2->next;
	while (n2)
	{
		n2->next = n1;
		n1 = n2;
		n2 = n3;
		//n3不为空就往后移
		if (n3)
			n3 = n3->next;
	}
	return n1;
}


//3、链表的中间节点
struct  ListNode {
	struct ListNode* next;
};

typedef struct ListNode ListNode;
ListNode* middleNode(ListNode* head)
	{
		//创建快慢指针
		ListNode* slow = head;
		ListNode* fast = head;
		while (fast && fast->next)//顺序不能交换，偶数个fast->next就是对空指针解引用
		{
			slow = slow->next;
			fast = fast->next->next;
		}
		//此时slow指向的就是中间节点
		return slow;
	}

//4、合并两个有序链表
struct ListNode {
    int val;
    struct ListNode* next;
};

typedef struct ListNode ListNode;
ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) 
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
    //创建两个原链表的指针
    ListNode* l1 = list1;
    ListNode* l2 = list2;
    //创建新链表
    ListNode* newHead, * newTail;
    newHead = newTail = (ListNode*)malloc(sizeof(ListNode));//不指向空指针，而指向一块动态内存开辟的地址
    //遍历原链表
    while (l1 && l2)
    {
        if (l1->val < l2->val)
        {
            //l1拿下来尾插
            newTail->next = l1;
            newTail = newTail->next;
            l1 = l1->next;
        }
        else 
        {
            //l2拿下来尾插
            newTail->next = l2;
            newTail = newTail->next;
            l2 = l2->next;
        }
    }
    //跳出循环有两种情况
    //l1走到空了,剩下的l2全部尾插到新链表
    if (l2)
    {
        newTail->next = l2;
    }
    //l2走到空了,剩下的l1全部尾插到新链表
    if (l1)
    {
        newTail->next = l1;
    }
    //动态申请的空间手动释放掉
    ListNode* ret = newHead->next;
    free(newHead);
    newHead = NULL;
    return ret;
}

//5、环形链表的约瑟夫问题

struct ListNode
{
	int val;
	struct ListNode* next;
};

typedef struct ListNode ListNode;

//创建单个节点
ListNode* buyNode(int x)
{
	ListNode* node = (ListNode*)malloc(sizeof(ListNode));
	//创建失败
	if (node == NULL)
	{
		exit(1);
	}
	//为节点赋值
	node->val = x;
	node->next = NULL;
	return node;
}

//创建带环链表
ListNode* createCircle(int n)
{
	//先创建第一个节点
	ListNode* phead = buyNode(1);
	ListNode* ptail = phead;
	//for循环创建剩下的n-1个节点
	for (int i = 2; i <= n; i++)
	{
		ptail->next = buyNode(i);
		ptail = ptail->next;
	}
	//首尾相连,链接成环
	ptail->next = phead;
	return ptail;
}

int ysf(int n, int m)
{
	//1、根据n创建带环链表
	ListNode* prev = createCircle(n);
	ListNode* pcur = prev->next;
	int count = 1;
	//进行销毁节点
	while (pcur->next!=pcur)
	{
		if (count == m)
		{
			//销毁pcur节点
			prev->next = pcur->next;
			free(pcur);
			pcur = prev->next;
			count = 1;
		}
		else
		{
			//此时不需要销毁节点
			prev = pcur;
			pcur = pcur->next;//都往后移动一位
			count++;
		}
	}
	//此时剩下的一个节点就是要返回的节点值
	return pcur->val;
}


//6、分割链表
struct ListNode
{
	int val;
	struct ListNode* next;
};
typedef struct ListNode ListNode;

struct ListNode* partition(struct ListNode* head, int x)
{
	//判空
	if (head == NULL)
	{
		return head;
	}
	//创建两个带头链表
	ListNode* lessHead, * lessTail;
	ListNode* greaterHead, * greaterTail;
	lessHead = lessTail = (ListNode*)malloc(sizeof(ListNode));
	greaterHead = greaterTail = (ListNode*)malloc(sizeof(ListNode));
	//遍历原链表，将原链表的节点尾插到大小链表中
	ListNode* pcur = head;
	while (pcur)
	{
		//小于x就尾插到小链表
		if (pcur->val < x)
		{
			lessTail->next = pcur;
			lessTail = lessTail->next;
		}
		//大于x尾插到大链表
		else
		{
			greaterTail->next = pcur;
			greaterTail = greaterTail->next;
		}
		pcur = pcur->next;
	}
	//修改大链表的尾结点的next指针指向
	greaterTail->next = NULL;//避免代码出现死循环+next指针初始化

	//小链表的尾结点和大链表的第一个有效节点首尾相连
	lessTail->next = greaterHead->next;
	ListNode* ret = lessHead->next;
	free(lessHead);
	free(greaterHead);
	lessHead = greaterHead = NULL;
	return ret;
}