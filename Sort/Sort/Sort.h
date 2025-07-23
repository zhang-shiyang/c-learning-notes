#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<string.h>

//打印数组
void PrintArray(int* a, int n);

//交换
void Swap(int* a, int* b);

//插入排序
void InsertSort(int* a, int n);

//希尔排序
void ShellSort(int* a, int n);

//选择排序
void SelectSort(int* a, int n);

//堆排序
void HPSort(int* a, int n);

//冒泡排序
void BubbleSort(int* a, int n);

//快速排序
void QuickSort(int* a, int left, int right);

//非递归实现快速排序
void QuickSortNorR(int* a, int left, int right);

//归并排序
void MergeSort(int* a, int n);

//非递归实现归并排序
void MergeSortNorR(int* a, int n);

//计数排序
void CountSort(int* a, int n);

