#define _CRT_SECURE_NO_WARNINGS
#include"Contact.h"
#include"SList.h"

void LoadContact(contact** con)
{
	//打开文件
	FILE* pf = fopen("contact.txt", "rb");
	if (pf == NULL)
	{
		perror("fopen fail!");
		return;
	}
	//定义通讯录变量
	PeoInfo info;
	//依次读取文件数据
	while (fread(&info, sizeof(info), 1, pf))
	{
		//将文件数据尾插到通讯录中
		SLTPushBack(con, info);
	}
	printf("历史通讯录数据导入成功！");

	//有开有闭
	fclose(pf);
}

void InitContact(contact** con)
{
	LoadContact(con);
}

void AddContact(contact** con)
{
	PeoInfo info;
	printf("请输入要添加的联系人姓名：");
	scanf("%s", info.name);
	printf("请输入要添加的联系人性别：");
	scanf("%s", info.gender);
	printf("请输入要添加的联系人年龄：");
	scanf("%d", &info.age);
	printf("请输入要添加的联系人电话：");
	scanf("%s", info.tel);
	printf("请输入要添加的联系人地址：");
	scanf("%s", info.addr);

	SLTPushBack(con, info);
	printf("添加联系人成功！\n");
}

void ShowContact(contact* con)
{
	printf("%-10s %-4s %-4s %-11s %-20s\n", "姓名", "性别", "年龄", "电话", "地址");
	contact* cur = con;
	while (cur)
	{
		printf("%-10s %-4s %-4d %-11s %-20s\n", 
			cur->data.name,
			cur->data.gender,
			cur->data.age,
			cur->data.tel,
			cur->data.addr
		);
		cur = cur->next;
	}
}

contact* FindByName(contact* con, char name[])
{
	contact* cur = con;
	while (cur)
	{
		if (0 == strcmp(name, cur->data.name))
		{
			return cur;
		}
		cur = cur->next;
	}
	//没找到返回NULL
	return NULL;
}

void DelContact(contact** con)
{
	char name[10];
	printf("请输入要删除的联系人姓名：");
	scanf("%s", name);

	contact* pos = FindByName(*con, name);
	if (pos == NULL)
	{
		printf("你要删除的联系人不存在！\n");
		return;
	}
	SLTErase(con, pos);
	printf("删除成功!\n");
}

void FindContact(contact** con)
{
	char name[NAME_MAX];
	printf("请输入要查找的联系人姓名：");
	scanf("%s", name);

	contact* pos = FindByName(*con, name);
	if (pos == NULL)
	{
		printf("你要查找的联系人不存在！\n");
		return;
	}
	printf("查找成功!\n");
	//打印下标对应的数据
	printf("%-10s %-4s %-4s %-11s %-20s\n", "姓名", "性别", "年龄", "电话", "地址");
	printf("%-10s %-4s %-4d %-11s %-20s\n",
		pos->data.name,
		pos->data.gender,
		pos->data.age,
		pos->data.tel,
		pos->data.addr
	);
}