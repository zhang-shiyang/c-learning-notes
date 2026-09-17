#define _CRT_SECURE_NO_WARNINGS
#include"Contact.h"
#include"SeqList.h"

void ContactInit(Contact* con)
{
	//调用顺序表的初始化
	SLInit(con);
}

void ContactDestroy(Contact* con)
{
	//调用顺序表的销毁
	SLDestroy(con);
}

void ContactShow(Contact* con)
{
	//打印表头
	printf("%-10s %-4s %-4s %-11s %-20s\n", "姓名", "性别", "年龄", "电话", "地址");
	//for循环依次打印每一个（元素）结构体里的5个通讯录信息
	for (int i = 0; i < con->size; i++)
	{
		printf("%-10s %-4s %-4d %-11s %-20s\n",
			con->arr[i].name,
			con->arr[i].sex,
			con->arr[i].age,
			con->arr[i].tel,
			con->arr[i].addr
		);
	}
}

void ContactAdd(Contact* con)
{
	//输入一个元素(结构体)的通讯录信息
	PeoInfo info;
	printf("请输入要添加的联系人姓名：");
	scanf("%s", info.name);//数组不用取地址&
	printf("请输入要添加的联系人性别：");
	scanf("%s",info.sex);
	printf("请输入要添加的联系人年龄：");
	scanf("%d", &info.age);
	printf("请输入要添加的联系人电话：");
	scanf("%s", info.tel);
	printf("请输入要添加的联系人地址：");
	scanf("%s", info.addr);
	//将其尾插到通讯录（顺序表）中
	SLPushBack(con, info);
	
	printf("联系人数据添加成功！\n");
}

int FindByName(Contact* con, char Name[])
{
	//遍历通讯录，查看通讯录每一个元素中的姓名是否与传入的姓名相同
	for (int i = 0; i < con->size; i++)
	{
		if (0 == strcmp(con->arr[i].name, Name))
		{
			//返回下标
			return i;
		}
	}
	//找不到
	return -1;
}

void ContactDel(Contact* con)
{
	//输入要删除的姓名
	char Name[NAME_MAX];
	printf("请输入你要删除的联系人姓名：");
	scanf("%s", Name);
	//找到下标
	int find = FindByName(con, Name);
	if (find < 0)
	{
		printf("你要删除的联系人数据不存在!\n");
	}
	//调用顺序表指定位置的删除 删除下标对应的数据
	SLErase(con, find);

	printf("联系人数据删除成功！\n");
}

void ContactFind(Contact* con)
{
	//输入要查找的姓名
	char Name[NAME_MAX];
	printf("请输入你要查找的联系人姓名：");
	scanf("%s", Name);
	//找到下标
	int find = FindByName(con, Name);
	if (find < 0)
	{
		printf("你要查找的联系人数据不存在!\n");
	}
	//打印下标对应的数据
	printf("%-10s %-4s %-4s %-11s %-20s\n", "姓名", "性别", "年龄", "电话", "地址");
	printf("%-10s %-4s %-4d %-11s %-20s\n",
		con->arr[find].name,
		con->arr[find].sex,
		con->arr[find].age,
		con->arr[find].tel,
		con->arr[find].addr );
}

void ContactModify(Contact* con)
{
	//输入姓名
	char Name[NAME_MAX];
	printf("请输入你要修改的联系人姓名：");
	scanf("%s", Name);
	//找到下标
	int find = FindByName(con, Name);
	if (find < 0)
	{
		printf("你要修改的联系人数据不存在!\n");
	}

	//修改下标对应的数据
	printf("请输入新的联系人姓名：");
	scanf("%s", con->arr[find].name);
	printf("请输入新的联系人性别：");
	scanf("%s", con->arr[find].sex);
	printf("请输入新的联系人年龄：");
	scanf("%d", &con->arr[find].age);
	printf("请输入新的联系人电话：");
	scanf("%s", con->arr[find].tel);
	printf("请输入新的联系人地址：");
	scanf("%s", con->arr[find].addr);

	printf("联系人数据修改成功！\n");
}

void SaveContact(Contact* con)
{
	//打开文件
	FILE* pf = fopen("Contact.txt", "ab");
	//如果打开失败
	{
		if (pf == NULL)
		{
			perror("fopen fail");
		}
	}
	//将联系人数据写入文件
	for (int i = 0; i < con->size; i++)
	{
		fwrite(con->arr + i, sizeof(PeoInfo), 1, pf);
	}
	printf("通讯录数据保存成功！\n");
	//关闭文件
	fclose(pf);
}

void LoadContact(Contact* con)
{
	//打开文件
	FILE* pf=fopen("Contact.txt","rb");
	//如果打开失败
	if (pf == NULL)
	{
		perror("fopen fail");
	}
	//读取文件数据
	PeoInfo info;
	while (fread(&info, sizeof(PeoInfo), 1, pf))
	{
		//文件数据尾插到通讯录中
		SLPushBack(con, info);
	}
	//关闭文件
	fclose(pf);
}