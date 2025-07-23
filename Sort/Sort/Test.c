#include"Sort.h"

void TestBubbleSort()
{
	int arr[] = { 9,8,7,6,5,4,3,2,1 };
	BubbleSort(arr, 9);
	PrintArray(arr, 9);
}

void TestInsertSort()
{
	int arr[] = { 9,8,7,6,5,4,3,2,1 };
	InsertSort(arr, 9);
	PrintArray(arr, 9);
}


void TestShellSort()
{
	int arr[] = { 9,8,7,6,5,4,3,2,1 };
	ShellSort(arr, 9);
	PrintArray(arr, 9);
}

void TestSelectSort()
{
	int arr[] = { 9,8,7,6,5,4,3,2,1 };
	SelectSort(arr, 9);
	PrintArray(arr, 9);
}

void TestHPSort()
{
	int arr[] = { 9,8,7,6,5,4,3,2,1 };
	HPSort(arr, 9);
	PrintArray(arr, 9);
}


void TestQuickSort()
{
	int arr[] = { 9,8,7,6,5,4,3,2,1 };
	QuickSort(arr, 0, 8);
	PrintArray(arr, 9);
}

void TestQuickSortNorR()
{
	int arr[] = { 9,8,7,6,5,4,3,2,1 };
	QuickSortNorR(arr, 0, 8);
	PrintArray(arr, 9);
}

void TestMergeSort()
{
	int arr[] = { 9,8,7,6,5,4,3,2,1 };
	MergeSort(arr, 9);
	PrintArray(arr, 9);
}

void TestMergeSortNorR()
{
	int arr[] = { 9,8,7,6,5,4,3,2,1,0 };
	MergeSortNorR(arr, 10);
	PrintArray(arr, 10);
}


void TestCountSort()
{
	int arr[] = { 9,8,7,6,5,4,3,2,1,0 };
	CountSort(arr, 10);
	PrintArray(arr, 10);
}


void TestOP()
{
	srand(time(0));
	const int N = 10000;
	int* a1 = (int*)malloc(sizeof(int) * N);//数组
	int* a2 = (int*)malloc(sizeof(int) * N);
	int* a3 = (int*)malloc(sizeof(int) * N);
	int* a4 = (int*)malloc(sizeof(int) * N);
	int* a5 = (int*)malloc(sizeof(int) * N);
	int* a6 = (int*)malloc(sizeof(int) * N);
	int* a7 = (int*)malloc(sizeof(int) * N);

	for (int i = 0; i < N; i++)
	{
		a1[i] = rand() + i;
		//a1[i] = rand();//重复多
		a2[i] = a1[i];
		a3[i] = a1[i];
		a4[i] = a1[i];
		a5[i] = a1[i];
		a6[i] = a1[i];
		a7[i] = a1[i];
	}

	int begin1 = clock();
	InsertSort(a1, N);
	int end1 = clock();
	
	int begin2 = clock();
	ShellSort(a2, N);
	int end2 = clock();

	int begin3 = clock();
	SelectSort(a3, N);
	int end3 = clock();

	int begin4 = clock();
	HPSort(a4, N);
	int end4 = clock();

	int begin5 = clock();
	BubbleSort(a5, N);
	int end5 = clock();

	int begin6 = clock();
	//QuickSort(a6, 0, N - 1);
	int end6 = clock();

	int begin7 = clock();
	MergeSort(a7, N);
	int end7 = clock();

	printf("InsertSort：%d\n", end1 - begin1);
	printf("ShellSort：%d\n", end2 - begin2);
	printf("SelectSort：%d\n", end3 - begin3);
	printf("HPSort：%d\n", end4 - begin4);
	printf("BubbleSort：%d\n", end5 - begin5);
	printf("QuickSort：%d\n", end6 - begin6);
	printf("MergeSort：%d\n", end7 - begin7);

	free(a1);
	free(a2);
	free(a3);
	free(a4);
	free(a5);
	free(a6);
	free(a7);
}


int main()
{
	//TestInsertSort();
	//TestBubbleSort();
	//TestShellSort();
	//TestSelectSort();
	//TestHPSort();
	//TestQuickSort();
	//TestQuickSortNorR();
	//TestMergeSort();
	//TestMergeSortNorR();
	//TestCountSort();
	TestOP();

	return 0;
}

