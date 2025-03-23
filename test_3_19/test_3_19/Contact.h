#pragma once
#define NAME_MAX 10
#define SEX_MAX 10
#define TEL_MAX 100
#define ADDR_MAX 100

//用户数据
typedef struct PersonInfo
{
	char name[NAME_MAX];
	char sex[SEX_MAX];
	int age;
	char tel[TEL_MAX];
	char addr[ADDR_MAX];
}PeoInfo;

//给顺序表起个名字contact
typedef struct SListNode contact;

//初始化通讯录
void InitContact(contact** con);
///添加通讯录数据
void AddContact(contact** con);//链表尾插/头插
//删除通讯录数据
void DelContact(contact** con);//链表的删除指定位置的数据
//展示通讯录数据
void ShowContact(contact** con);//链表的打印
//查找通讯录数据
void FindContact(contact** con);
//修改通讯录数据
void ModifyContact(contact** con);
//销毁通讯录数据
void DestroyContact(contact** con);
//读取文件，导入到通讯录
void LoadContact(contact** con);
//保存通讯录数据到文件
void SaveContact(contact* con);