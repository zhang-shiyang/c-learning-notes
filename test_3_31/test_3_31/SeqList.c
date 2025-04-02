#include"SeqList.h"

void SLInit(SL* ps)//结构体指针ps表示指向结构体SL
{
	ps->arr = NULL;
	ps->size = 0;
	ps->capacity = 0;
}

//void SLPrint(SL s)//传结构体变量
//{
//	//for循环遍历顺序表所有元素并打印
//	for (int i = 0; i < s.size; i++)
//	{
//		printf("%d ", s.arr[i]);
//	}
//}

void SLCheckCapacity(SL* ps)
{
	//如果空间已满
	if (ps->size == ps->capacity)
	{
		//如果空间为0，赋值为4，否则就扩容为原来的2倍
		int newCapacity = ps->capacity == 0 ? 4 : 2 * ps->capacity;
		//开辟空间
		SLDataType* tmp = (SLDataType*)realloc(ps->arr, newCapacity * sizeof(SLDataType));
		//开辟失败
		if (tmp == NULL)
		{
			perror("realloc fail");
			exit(1);//退出程序
		}
		//开辟成功 赋予新的空间大小
		ps->arr = tmp;
		ps->capacity = newCapacity;
	}
}

void SLPushBack(SL* ps,SLDataType x)
{
	//判空(传入值不能为NULL)
	assert(ps);
	//检查空间大小
	SLCheckCapacity(ps);
	//插入元素,size++
	ps->arr[ps->size++] = x;
}

void SLPushFront(SL* ps, SLDataType x)
{
	//判空
	assert(ps);
	//检查空间大小
	SLCheckCapacity(ps);
	//所有元素后移一位
	for (int i = ps->size; i > 0; i--)
	{
		ps->arr[i] = ps->arr[i - 1];
	}
	//插入元素,size++
	ps->arr[0] = x;
	ps->size++;
}

void SLPopBack(SL* ps)
{
	//传入的地址不能为空并且顺序表中要有元素
	assert(ps && ps->size);
	//尾删
	--ps->size;
}

void SLPopFront(SL* ps)
{
	//判空
	assert(ps && ps->size);
	//所有元素向前移动一位
	for (int i = 0; i<ps->size-1; i++)
	{
		ps->arr[i] = ps->arr[i + 1];
	}
	ps->size--;
}

void SLDestroy(SL* ps)
{
	//释放内存
	if (ps->arr != NULL)
	{
		free(ps->arr);
	}
	//初始化
	ps->arr = NULL;
	ps->size = 0;
	ps->capacity = 0;
}

//int SLFind(SL* ps, SLDataType x)
//{
//	//判空
//	assert(ps);
//	//遍历所有元素
//	for (int i = 0; i < ps->size; i++)
//	{
//		//找到元素返回下标
//		if (ps->arr[i] == x)
//		{
//			return i;
//		}
//	}
//	//没有找到返回-1
//	return -1;
//}

void SLInsert(SL* ps, int pos, SLDataType x)
{
	//判空  pos要从已有元素范围内取
	assert(ps);
	assert(pos >= 0 && pos <= ps->size);
	//检查空间大小
	SLCheckCapacity(ps);
	//让pos及之后的元素都往后移动一位
	for (int i = ps->size; i > pos; i--)
	{
		ps->arr[i] = ps->arr[i - 1];
	}
	//插入数据
	ps->arr[pos] = x;
	ps->size++;
}

void SLErase(SL* ps, int pos)
{
	//判空  pos要从已有元素范围内取
	assert(ps);
	assert(pos >= 0 && pos < ps->size);
	//pos之后的元素都向前移动一位
	for (int i = pos; i < ps->size - 1; i++)
	{
		ps->arr[i] = ps->arr[i + 1];
	}
	ps->size--;
}