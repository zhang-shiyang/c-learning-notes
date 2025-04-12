#include"SList.h"

void SLTPrint(SLTNode* phead)
{
	//创建指针来遍历
	SLTNode* pcur = phead;
	while (pcur)
	{
		//打印指针对应的数据
		printf("%d", pcur->data);
		pcur = pcur->next;
	}
	printf("NULL\n");
}