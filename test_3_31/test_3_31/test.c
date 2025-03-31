#include"SeqList.h"

int main()
{
	SL sl;
	SLInit(&sl);
	SLPushBack(&sl, 1);
	SLPushBack(&sl, 2);
	SLPushBack(&sl, 3);
	SLPushBack(&sl, 4);

	int find = SLFind(&sl, 2);
	SLErase(&sl, find);

	SLPrint(sl);
	return 0;
}