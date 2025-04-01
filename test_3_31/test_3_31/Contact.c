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
	printf("%s %s %s %s %s", "姓名", "性别", "年龄", "电话", "地址");
	//for循环依次打印每一个（元素）结构体里的5个通讯录信息
	for (int i = 0; i < con->size; i++)
	{
		printf("%s", con->arr[i].name);
		printf("%s", con->arr[i].sex);
		printf("%d", con->arr[i].age);
		printf("%s", con->arr[i].tel);
		printf("%s", con->arr[i].addr);
	}
}