#define _CRT_SECURE_NO_WARNINGS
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


//void ContactTest01()
//{
//	Contact con;
//	ContactInit(&con);
//	//测试通讯录数据的添加
//	ContactAdd(&con);
//	ContactShow(&con);
//	//测试通讯录数据的修改
//	/*ContactModify(&con);
//	ContactShow(&con);*/
//	//测试通讯录的查找
//	ContactFind(&con);
//
//
//	ContactDesTroy(&con);
//}

//int main()
//{
//	//SLTest01();
//	ContactTest01();
//	return 0;
//}

void menu()
{
	printf("******************    通讯录    ******************\n");
	printf("*********  1.增加联系人     2.删除联系人  ********\n");
	printf("*********  3.修改联系人     4.查找联系人  ********\n");
	printf("*********  5.展示联系人     6.保存数据    ********\n"); 
	printf("*********  7.导入数据       0.退出        ********\n");
	printf("**************************************************\n");
}

int main()
{
	int input = -1;
	Contact con;
	ContactInit(&con);
	do
	{
		menu();
		printf("请选择您的操作:\n");
		scanf("%d", &input);
		//根据对应的input执行不同的操作
		switch (input)
		{
		case 1:
			ContactAdd(&con);
			break;
		case 2:
			ContactDel(&con);
			break;
		case 3:
			ContactModify(&con);
			break;
		case 4:
			ContactFind(&con);
			break;
		case 5:
			ContactShow(&con);
			break;
		case 6:
			SaveContact(&con);
			break;
		case 7:
			LoadContact(&con);
			break;
		case 0:
			printf("退出通讯录...\n");
			break;
		default:
			printf("输入错误，请重新选择您的操作!");
			break;
		}
	} while (input != 0);
	ContactDesTroy(&con);
}