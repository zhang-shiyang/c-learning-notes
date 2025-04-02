#include"SeqList.h"

//打印通讯录界面
void menu()
{
	printf("**************      通讯录    **************\n");
	printf("*******  1.增加联系人   2.删除联系人  ******\n");
	printf("*******  3.修改联系人   4.查找联系人  ******\n");
	printf("*******  5.展示联系人   6.保存联系人  ******\n");
	printf("*******  7.导入联系人   0.退出        ******\n");
	printf("********************************************\n");
}


int main()
{
	//初始化
	int input = -1;
	Contact con;
	ContactInit(&con);
	//用do while先执行一次循环，输入0循环结束
	do
	{
		menu();
		//输入序号
		printf("请选择你要执行的操作：");
		scanf("%d", input);
		//根据
		printf("")
	}while(input!=0)
	return 0;
}