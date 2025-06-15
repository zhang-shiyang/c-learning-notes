#define _CRT_SECURE_NO_WARNINGS 1
#include"Heap.h"

//typedef int DataType;
//struct TreeNode
//{
//	DataType val;
//	struct TreeNode* leftchild;
//	struct TreeNode* rightBrother;
//};

//void test()
//{
//	int a[] = { 4,2,8,1,5,6,9,7,3 };
//	int len = sizeof(a) / sizeof(a[0]);
//	HP hp;
//	HPInit(&hp);
//
//	//依次将数组元素插入到堆上
//	for (int i = 0; i < len; i++)
//	{
//		HPPush(&hp, a[i]);
//	}
//
//	while (!HPEmpty(&hp))
//	{
//		printf("%d ", HPTop(&hp));
//		HPPop(&hp);
//	}
//}



int main()
{
	int arr[] = { 4,2,8,1,5,6,9,7,3 };
	int len = sizeof(arr) / sizeof(arr[0]);
	HPSort(arr, len);

	for (int i = 0; i < len; i++)
	{
		printf("%d ", arr[i]);
	}
	
	return 0;
}