#pragma once
#include<stdio.h>
#include<stdlib.h>//开辟动态内存
#include<assert.h>//断言
#include"Contact.h"

typedef PeoInfo SLDataType;

typedef struct SeqList
{
	SLDataType* arr;//数组指针
	int size;//有效数据个数
	int capacity;//空间大小
}SL;

//顺序表的初始化
void SLInit(SL* ps);

//顺序表的销毁
void SLDestroy(SL* ps);

//顺序表的打印
void SLPrint(SL s);

//顺序表的尾插
void SLPushBack(SL* ps, SLDataType x);

//顺序表的头插
void SLPushFront(SL* ps, SLDataType x);

//顺序表的尾删
void SLPopBack(SL* ps);

//顺序表的头删
void SLPopFront(SL* ps);

//顺序表的查找
int SLFind(SL* ps, SLDataType x);

//在指定位置之前插入数据
void SLInsert(SL* ps, int pos, SLDataType x);

//删除指定位置的数据
void SLErase(SL* ps, int pos);

