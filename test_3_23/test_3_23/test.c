#include"List.h"

void ListTest01()
{
	LTNode* plist = NULL;
	//LTNode* plist=LTInit();
	//LTInit(&plist);
	//≤‚ ‘Œ≤≤Â
	/*LTPushBack(plist, 1);
	LTPushBack(plist, 2);
	LTPushBack(plist, 3);
	LTPushBack(plist, 4);*/
	//≤‚ ‘Õ∑≤Â
	LTPushFront(plist, 1);
	LTPushFront(plist, 2);
	LTPushFront(plist, 3);
	LTPushFront(plist, 4);


	//≤‚ ‘Œ≤…æ
	/*LTPopBack(plist);
	LTPopBack(plist);*/
	//≤‚ ‘Õ∑…æ
	/*LTPopFront(plist);
	LTPopFront(plist);*/
	LTNode* find = LTFind(plist,3);
	//≤‚ ‘÷∏∂®Œª÷√≤Â»Î
	/*LTInsert(find, 99);*/
	//≤‚ ‘÷∏∂®Œª÷√…æ≥˝
	/*LTErase(find);*/
	//find = NULL;
	//≤‚ ‘œ˙ªŸ
	LTPrint(plist);
	LTDesTroy(plist);
	plist = NULL;
}

int main()
{
	ListTest01();
	return 0;
}