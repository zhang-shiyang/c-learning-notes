#include"Sort.h"


void TestInsertSort()
{
	int arr[] = { 9,8,7,6,5,4,3,2,1 };
	InsertSort(arr, 9);
	PrintArray(arr, 9);
}

int main()
{
	TestInsertSort();
	return 0;
}