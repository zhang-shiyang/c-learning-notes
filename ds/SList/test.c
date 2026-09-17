#include"SList.h"

int main()
{
	//链表的初始化
	SLTNode* plist = NULL;

	//尾插
	SLTPushBack(&plist, 1);
	SLTPushBack(&plist, 2);
	SLTPushBack(&plist, 3);
	SLTPushBack(&plist, 4);

	//查找指定数据的位置
	SLTNode* find=SLTFind(&plist, 2);

	//单链表的销毁
	SListDestroy(&plist);

	SLTPrint(plist);
	return 0;
}

