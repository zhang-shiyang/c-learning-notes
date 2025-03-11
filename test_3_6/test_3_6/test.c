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
	SLTErase()
	//测试头插
	//SLTPushFront(&plist, 1);
	//SLTPushFront(&plist, 2); 
	//SLTPushFront(&plist, 3);
	//SLTPushFront(&plist, 4);
	//SLTPrint(plist);

}

int main()
{
	SListTest01();
	return 0;
}