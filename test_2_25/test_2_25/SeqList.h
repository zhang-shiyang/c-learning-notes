#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include"Contact.h"

typedef peoInfo SLDataType;
typedef struct SeqList
{
	SLDataType* arr;
	int size;//有效数据个数
	int capacity;//空间大小
}SL; //顺序表SL


//顺序表初始化
void SLInit(SL* ps);//传一个结构体变量ps
//顺序表的销毁
void SLDestroy(SL* ps);
//顺序表的打印
void SLPrint(SL s);
//尾插 
void SLPushBack(SL* ps, SLDataType x);
//头插
void SLPushFront(SL* ps, SLDataType x);
//尾删
void SLPopBack(SL* ps);
//头删
void SLPopFront(SL* ps);
//在指定位置之前插入数据
void SLInsert(SL* sl, int pos, SLDataType x);
//删除指定位置的数据
void SLErase(SL* sl, int pos);
//顺序表的查找
int SLFind(SL* sl, SLDataType x);