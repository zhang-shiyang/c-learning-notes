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

void TestOP()
{
	srand(time(0));
	const int N = 10000;
	int* a1 = (int*)malloc(sizeof(int) * N);//Êý×é
	int* a2 = (int*)malloc(sizeof(int) * N);
	int* a3 = (int*)malloc(sizeof(int) * N);
	int* a4 = (int*)malloc(sizeof(int) * N);

	for (int i = 0; i < N; i++)
	{
		a1[i] = rand() + i;
		a2[i] = a1[i];
		a3[i] = a1[i];
		a4[i] = a1[i];
	}

	int begin1 = clock();
	BubbleSort(a1, N);
	int end1 = clock();

	int begin2 = clock();
	InsertSort(a2, N);
	int end2 = clock();

	int begin3 = clock();
	ShellSort(a3, N);
	int end3 = clock();

	int begin4 = clock();
	SelectSort(a4, N);
	int end4 = clock();

	printf("BubbleSort£º%d\n", end1 - begin1);
	printf("InsertSort£º%d\n", end2 - begin2);
	printf("ShellSort£º%d\n", end3 - begin3);
	printf("SelectSort£º%d\n", end4 - begin4);

	free(a1);
	free(a2);
	free(a3);
	free(a4);
}




int main()
{
	//TestInsertSort();
	//TestBubbleSort();
	//TestShellSort();
	//TestSelectSort();
	TestOP();

	return 0;
}

