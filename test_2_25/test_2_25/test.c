#include"SeqList.h"

void SLTest01()
{
	SL sl;
	SLInit(&sl);
	//‘ˆ…æ≤È∏ƒ≤Ÿ◊˜
	//≤‚ ‘Œ≤≤Â
	SLPushBack(&sl, 1);
	SLPushBack(&sl, 2);
	SLPushBack(&sl, 3);
	SLPushBack(&sl, 4);
	SLPrint(sl);//1 2 3 4
	SLPushBack(&sl, 4);
	//SLPushBack(NULL, 4);

	//≤‚ ‘Õ∑≤Â
	//SLPushFront(&sl, 5);
	//SLPushFront(&sl, 6);
	//SLPrint(sl);

	//≤‚ ‘Œ≤…æ
	//SLPopBack(&sl);
	//SLPrint(sl);//1 2 3

	////≤‚ ‘Õ∑…æ
	//SLPopFront(&sl);//2 3 4
	//SLPrint(sl);
	//SLPopFront(&sl);//3 4
	//SLPrint(sl);
	//.......
	SLDestory(&sl);
}

int main()
{
	SLTest01();
	return 0;
}
