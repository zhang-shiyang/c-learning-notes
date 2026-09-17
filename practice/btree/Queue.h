#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<stdbool.h>

//队列
typedef struct BinaryTreeNode* QDataType;
typedef struct QueueNode
{
	struct QueueNode* next;
	QDataType val;
}QNode;


//存放头尾指针
typedef struct Queue
{
	QNode* phead;
	QNode* ptail;
	int size;
}Queue;

//队列的初始化
void QueueInit(Queue* pq);//实际上传的是首尾的二级指针

//队列的销毁
void QueueDestroy(Queue* pq);

//队尾插入
void QueuePush(Queue* pq, QDataType x);

//队头删除
void QueuePop(Queue* pq);

//取队头和队尾数据
QDataType QueueFront(Queue* pq);
QDataType QueueBack(Queue* pq);

//判空
bool QueueEmpty(Queue* pq);

//获取数据个数
int QueueSize(Queue* pq);