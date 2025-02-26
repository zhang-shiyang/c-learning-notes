#define _CRT_SECURE_NO_WARNINGS
#include"Contact.h"
#include"SeqList.h"

//通讯录的初始化
void ContactInit(Contact* con)
{
	//实际上要进行的是顺序表的初始化 (SL)
	//顺序表的初始化已经实现好了
	SLInit(con);
}

//通讯录的销毁
void ContactDesTroy(Contact* con)
{
	SLDestroy(con);
}


//通讯录的添加数据
void ContactAdd(Contact* con)
{
	//获取用户输入的内容：姓名 性别 年龄 电话 地址
	peoInfo info;
	printf("请输入要添加的联系人姓名：");
	scanf("%s", info.name);//name是数组名
	printf("请输入要添加的联系人性别:");
	scanf("%s", info.gender);
	printf("请输入要添加的联系人年龄:");
	scanf("%d", &info.age);
	printf("请输入要添加的联系人电话:");
	scanf("%s", info.tel);
	printf("请输入要添加的联系人地址:");
	scanf("%s", info.addr);
}