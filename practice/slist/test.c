#include<stdio.h>
#include"SList.h"
void SListTest01()
{
	SLTNode* plist = NULL;//plist是指向第一个节点的指针
	//测试尾插
	SLTPushBack(&plist, 1);
	SLTPushBack(&plist, 2);
	SLTPushBack(&plist, 3);
	SLTPushBack(&plist, 4);
	SLTPrint(plist);
	//测试尾删
	//SLTPopBack(&plist);
	//SLTPrint(plist);
	//测试头插
	/*SLTPushFront(&plist, 1);
	SLTPushFront(&plist, 2); 
	SLTPushFront(&plist, 3);
	SLTPushFront(&plist, 4);
	SLTPrint(plist);*/
	//测试头删
	//SLTPopFront(&plist);
	//SLTPrint(plist);

	//查找位置
	//SLTNode* find = SLTFind(plist, 1);
	//if (find == NULL)
	//{
	//	printf("没有找到！\n");
	//}
	//else
	//{
	//	printf("找到了！\n");
	//}

	//在指定位置之前插入数据
	//SLTNode* find = SLTFind(plist, 3);
	//SLTInsert(&plist, find, 100);
	//SLTPrint(plist);

	//在指定位置之后插入数据
	/*SLTNode* find = SLTFind(plist, 3);
	SLTInsertAfter(find, 100);
	SLTPrint(plist);*/

	//测试删除pos节点
	/*SLTNode* find = SLTFind(plist, 3);*/
	/*SLTErase(&plist, find);*/
	//测试删除pos之后的节点
	//SLTEraseAfter(find);
	//SLTPrint(plist);

	//销毁链表
	/*SListDesTroy(&plist);
	SLTPrint(plist);*/
}

int main()
{
	SListTest01();
	return 0;
}