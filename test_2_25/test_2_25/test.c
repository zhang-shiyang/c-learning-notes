#include"SeqList.h"
#include"Contact.h"
//void SLTest01()
//{
//	SL sl;
//	SLInit(&sl);
//	//增删查改操作
//	//测试尾插
//	SLPushBack(&sl, 1);
//	SLPushBack(&sl, 2);
//	SLPushBack(&sl, 3);
//	SLPushBack(&sl, 4);
//	SLPrint(sl);//1 2 3 4
//
//	////测试头插
//	//SLPushFront(&sl, 5);
//	//SLPushFront(&sl, 6);
//	//SLPrint(sl);
//
//	////测试尾删
//	//SLPopBack(&sl);
//	//SLPrint(sl);//1 2 3
//
//	////测试头删
//	//SLPopFront(&sl);//2 3 4
//	//SLPrint(sl);
//
//	//测试指定位置之前插入数据  
//	//SLInsert(&sl, 1, 99);
//	//SLPrint(sl);
//	
//	//测试删除指定位置的数据
//	//SLErase(&sl, 0);
//	//SLPrint(sl);
//
//	//测试顺序表的查找
//	//int find = SLFind(&sl, 4);
//	//if (find < 0)  //0为假
//	//{
//	//	printf("没有找到!\n");
//	//}
//	//else
//	//{
//	//	printf("找到了！下标为%d\n",find);
//	//}
//
//	SLDestroy(&sl);
//}


void ContactTest01()
{
	Contact con;
	ContactInit(&con);
	ContactAdd(&con);
	ContactShow(&con);
	ContactDesTroy(&con);
}
int main()
{
	//SLTest01();
	ContactTest01();
	return 0;
}
