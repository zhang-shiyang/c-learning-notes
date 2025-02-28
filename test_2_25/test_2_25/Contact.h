#pragma once
#define NAME_MAX 10
#define GENDER_MAX 10
#define TEL_MAX 20
#define ADDR_MAX  100
//定义联系人数据结构
//姓名 性别 年龄 电话 地址

typedef struct personInfo
{
	char name[NAME_MAX];
	char gender[GENDER_MAX];
	int age;
	char tel[TEL_MAX];
	char addr[ADDR_MAX];
}peoInfo;

//对通讯录的操作实际就是对顺序表进行操作
//给顺序表(SeqList)改个名字叫做通讯录
typedef struct SeqList Contact;

//通讯录相关的的方法
//通讯录的初始化 
void ContactInit(Contact* con);
//通讯录的销毁
void ContactDesTroy(Contact* con);                                                                                                                       
//通讯录添加数据
void ContactAdd(Contact* con);
//通讯录删除数据
void ContactDel(Contact* con);
//通讯录的修改
void ContactModify(Contact* con);
//通讯录的查找
void ContactFind(Contact* con);
//通讯录的展示 
void ContactShow(Contact* con);
//读取文件，导入到通讯录
void LoadConatct(Contact* con);
//保存通讯录数据到文件
void SaveContact(Contact* con);