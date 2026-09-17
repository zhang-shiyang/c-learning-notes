#pragma once
#define _CRT_SECURE_NO_WARNINGS
#define NAME_MAX 10
#define GENDER_MAX 10
#define TEL_MAX 20
#define ADDR_MAX 100

typedef struct PersonInfo
{
	char name[NAME_MAX];
	char gender[GENDER_MAX];
	int age;
	char tel[TEL_MAX];
	char addr[ADDR_MAX];
}PeoInfo;

typedef struct SListNode contact;

//通讯录的初始化
void InitContact(contact** con);

//添加通讯录数据
void AddContact(contact** con);

//删除通讯录数据
void DelContact(contact** con);

//展示通讯录数据
void ShowContact(contact** con);

//查找通讯录数据
void FindContact(contact** con);

//修改通讯录数据
void ModifyContact(contact** con);

//销毁通讯录数据
void DestroyContact(contact** con);

//读取文件内容到通讯录
void LoadContact(contact** con);

//保存通讯录数据到文件
void SaveContact(contact** con);