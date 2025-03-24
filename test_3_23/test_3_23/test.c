#include"List.h"

void ListTest01()
{
	LTNode* plist = NULL;
	LTInit(&plist);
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
	LTPrint(plist);
}

int main()
{
	ListTest01();
	return 0;
}