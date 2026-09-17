#define _CRT_SECURE_NO_WARNINGS
#include"SeqList.h"

////打印通讯录界面
//void menu()
//{
//	printf("**************      通讯录    **************\n");
//	printf("*******  1.增加联系人   2.删除联系人  ******\n");
//	printf("*******  3.修改联系人   4.查找联系人  ******\n");
//	printf("*******  5.展示联系人   6.保存联系人  ******\n");
//	printf("*******  7.导入联系人   0.退出        ******\n");
//	printf("********************************************\n");
//}
//
//
//int main()
//{
//	//通讯录初始化
//	int input = -1;
//	Contact con;
//	ContactInit(&con);
//	//用do while先执行一次循环，输入0循环结束
//	do
//	{
//		menu();
//		//输入序号
//		printf("请选择你要执行的操作：");
//		scanf("%d", &input);
//		//根据输入的序号执行对应的操作 
//		switch (input)
//		{
//		case 1:
//			ContactAdd(&con);
//			break;
//		case 2:
//			ContactDel(&con);
//			break;
//		case 3:
//			ContactModify(&con);
//			break;
//		case 4:
//			ContactFind(&con);
//			break;
//		case 5:
//			ContactShow(&con);
//			break;
//		case 6:
//			SaveContact(&con);
//			break;
//		case 7:
//			LoadContact(&con);
//			break;
//		case 0:
//			printf("退出通讯录...\n");
//			break;
//		default:
//			printf("输入错误，请重新选择你的操作：\n");
//			break;
//		}	
//	} while (input != 0);
//
//	//通讯录销毁
//	ContactDestroy(&con);
//	return 0;
//}