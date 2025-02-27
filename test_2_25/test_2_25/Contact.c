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


//通讯录添加数据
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

	//往通讯录中添加联系人数据
	SLPushBack(con, info);//con是指向Contact的结构体指针，指向通讯录；info是peoInfo类型的结构体变量，储存单个联系人的详细信息
}

int FindByName(Contact* con, char name[])
{
	for (int i = 0; i < con->size; i++)
	{
		if (0 == strcmp(con->arr[i].name, name))
		{
			//找到了
			return i;
		}
	}
	//没有找到
	return -1;
}
//通讯录删除数据
void ContactDel(Contact* con)
{
	//要删除的数据必须要存在，才能执行删除操作
	//查找
	char name [NAME_MAX];
	printf("请输入你要删除的联系人姓名:");
	scanf("%s", name);
	int find = FindByName(con, name);
	if (find < 0)
	{
		printf("你要查找的联系人数据不存在！\n");
		return;
	}
	//知道了要删除的联系人数据对应的下标 就可以执行删除
	SLErase(con, find);
	printf("删除成功!\n");
}

//展示通讯录数据
void ContactShow(Contact* con)
{
	//表头 
	printf("%s %s %s %s %s\n", "姓名", "性别/", "年龄", "电话", "地址");
	//展示通讯录，按照格式打印每个联系人数据
	for (int i = 0; i < con->size; i++)
	{
		printf("%s %s %d %s %s\n",
			con->arr[i].name,
			con->arr[i].gender,
			con->arr[i].age,
			con->arr[i].tel,
			con->arr[i].addr);
	}
}