#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<stdbool.h>

typedef int HPDataType;
typedef struct Heap
{
	HPDataType* a;//数组
	int size;
	int capacity;
}HP;

//算法的声明
//交换数据
void Swap(HPDataType* p1, HPDataType* p2);

//向上调整算法
void AdjustUP(HPDataType* a, int child);

//向下调整算法
void AdjustDown(HPDataType* a, int n, int parent);

//方法的声明
//堆的初始化
void HPInit(HP* php);

//堆的销毁
void HPDestroy(HP* php);

//堆的插入
void HPPush(HP* php, HPDataType x);

//堆的删除
void HPPop(HP* php);

//取堆顶元素
HPDataType HPTop(HP* php);

//堆的判空
bool HPEmpty(HP* php);

//堆的排序
void HPSort(HPDataType* a, int n);
