#pragma once
#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>


typedef int SLDataType;
typedef struct SeqList
{
	SLDataType* arr;
	int size;//有效数据个数
	int capacity;//空间大小
}SL;


//顺序表初始化
void SLInit(SL* ps);//传一个结构体变量ps
//顺序表的销毁
void SLDestory(SL* ps);
void SLPrint(SL s);
//尾插 
void SLPushBack(SL* ps, SLDataType x);
//头插
void SLPushFront(SL* ps, SLDataType x);
//尾删
void SLPopBack(SL* ps);
//头删
void SLPopFront(SL* ps);