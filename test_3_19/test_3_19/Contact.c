#define _CRT_SECURE_NO_WARNINGS
#include"Slist.h"
#include"Contact.h"

//导入通讯录数据
void LoadContact(contact** con)
{
	FILE* pf = fopen("contact.txt", "rb");
	if (pf == NULL)
	{
		perror("fopen error!\n");
		return;
	}
	//循环读取文件数据
	PeoInfo info;
	while (fread(&info, sizeof(info), 1, pf))
	{
		//数据尾插到通讯录中
		SLTPushBack(con, info);
	}
	printf("历史数据导入通讯录成功！\n");
}

//通讯录的初始化
void InitContact(contact** con)
{
	LoadContact(con);//把本地的通讯录数据导入到链表结构
}

//添加通讯录数据
void AddContact(contact** con)
{
	PeoInfo info;//通讯录的局部变量info
	printf("请输入姓名:\n");
	scanf("%s", &info.name);
	printf("请输入性别:\n");
	scanf("%s", &info.sex);
	printf("请输入年龄:\n");
	scanf("%d", &info.age);
	printf("请输入联系电话:\n");
	scanf("%s", &info.tel);
	printf("请输入地址:\n");
	scanf("%s", &info.addr);
	//尾插到通讯录
	SLTPushBack(con, info);
	printf("插入成功!\n");
}
	
//根据姓名查找联系人节点
contact* FindByName(contact* con, char name[])//con是结构体指针,指向起点
{
	contact* cur = con;
	while (cur)
	{
		if (strcmp(cur->data.name, name) == 0)
		{
			return cur;
		}
		cur = cur->next;
	}
	//未找到联系人
	return NULL;
}

//删除通讯录数据
void DelContact(contact** con)//传的二级指针con
{
	char name[NAME_MAX];
	printf("请输入要删除的用户姓名:");
	scanf("%s", name);
	
	contact* pos = FindByName(*con, name);
	if (pos = NULL)
	{
		printf("要删除的数据不存在,删除失败！\n");
		return;
	}
	SLTErase(con, pos);
	printf("删除成功!\n");
}

