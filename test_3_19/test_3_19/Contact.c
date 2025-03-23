#define _CRT_SECURE_NO_WARNINGS
#include"Slist.h"
#include"Contact.h"

//读取文件，导入到通讯录
void LoadContact(contact** con)
{
	// 尝试以二进制读取模式打开 contact.txt 文件
	FILE* pf = fopen("contact.txt", "rb");
	//若文件打开失败
	if (pf == NULL)
	{
		perror("fopen error!\n");
		return;
	}
	// 定义一个 PeoInfo类型的变量info，用于存储从文件中读取的数据
	PeoInfo info;
	// 循环读取文件数据，直到文件末尾
	while (fread(&info, sizeof(info), 1, pf))
	{
		//将读取到的数据尾插到通讯录中
		SLTPushBack(con, info);
	}
	printf("历史数据导入通讯录成功！\n");
	//关闭文件
	fclose(pf);
}

//保存通讯录数据到文件
void SaveContact(contact* con)
{
	FILE* pf = fopen("contact.txt", "wb");
	//读取失败
	if (pf == NULL)
	{
		perror("fopen error!\n");
		return;
	}
	//将通讯录数据写入文件
	contact* cur = con;
	while (cur)
	{
		fwrite(&(cur->data), sizeof(cur->data), 1, pf);
		cur = cur->next;
	}
	printf("通讯录数据保存成功!\n");	
	fclose(pf);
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
	scanf("%s", info.name);//数组名本身就是地址
	printf("请输入性别:\n");
	scanf("%s", info.sex);
	printf("请输入年龄:\n");
	scanf("%d", &info.age);
	printf("请输入联系电话:\n");
	scanf("%s", info.tel);
	printf("请输入地址:\n");
	scanf("%s", info.addr);
	//尾插到通讯录
	SLTPushBack(con, info);
	printf("添加成功!\n");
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
	if (pos == NULL)
	{
		printf("要删除的数据不存在,删除失败！\n");
		return;
	}
	SLTErase(con, pos);
	printf("删除成功!\n");
}

//展示通讯录
void ShowContact(contact* con)
{
	printf("%s,%s,%s,%s,%s\n", "姓名", "性别", "年龄", "联系电话", "地址");
	contact* cur = con;
	while (cur)
	{
		printf("%s,%s,%d,%s,%s\n", 
			cur->data.name, 
			cur->data.sex, 
			cur->data.age, 
			cur->data.tel, 
			cur->data.addr);
		cur = cur->next;
	}
}

//查找通讯录
void FindContact(contact* con)
{
	char name[NAME_MAX];
	printf("请输入你要查找的用户姓名:\n");
	scanf("%s", name);

	contact* pos = FindByName(con, name);
	if (pos == NULL)
	{
		printf("你要查找的用户姓名不存在，查找失败!\n");
		return;
	}
	printf("查找成功!\n");
	ShowContact(con);
}

//修改通讯录
void ModifyContact(contact** con)
{
	char name[NAME_MAX];
	printf("请输入要修改的用户名称:\n");
	scanf("%s", &name);

	contact* pos = FindByName(*con, name);
	//未找到
	if (pos == NULL)
	{
		printf("要查找的用户不存在，修改失败!\n");
		return;
	}
	//找到了，修改数据
	printf("请输入要修改的姓名:\n");
	scanf("%s",pos->data.name);
	printf("请输入要修改的性别:\n");
	scanf("%s", pos->data.sex);
	printf("请输入要修改的年龄:\n");
	scanf("%d", &pos->data.age);
	printf("请输入要修改的联系电话:\n");
	scanf("%s", pos->data.tel);
	printf("请输入要修改的地址:\n");
	scanf("%s", pos->data.addr);
}

//销毁通讯录
void DestroyContact(contact** con)
{
	SaveContact(*con);//销毁通讯录之前，把历史数据保存到本地文件contact.txt
	SListDesTroy(con);
}