#include"Sort.h"

void PrintArray(int* a, int n)
{
	for (int i = 0; i < n; i++)
	{
		printf("%d ", a[i]);
	}
	printf("\n");
}

void Swap(int* a, int* b)
{
	int temp = *b;
	*b = *a;
	*a = temp;
}

void InsertSort(int* a, int n)
{
	for (int i = 0; i < n - 1; i++)
	{
		//一趟
		int end = i;
		int temp = a[end + 1];
		while (end >= 0)
		{
			if (a[end] > temp)
			{
				a[end + 1] = a[end];
				end--;
			}
			else
			{
				break;
			}
		}
		a[end + 1] = temp;
	}
}

void BubbleSort(int* a, int n)
{
	for (int j = 1; j < n; j++)
	{
		int flag = 0;//假设初始有序
		//一趟
		for (int i = 0; i < n-j; i++)
		{
			if (a[i] > a[i + 1])
			{
				int temp = a[i];
				a[i] = a[i + 1];
				a[i + 1] = temp;
				flag = 1;
			}

		}

		if (flag == 0)	
			break;
	}
}

//void ShellSort(int* a, int n)
//{
//
//	int gap = 3;
//	//gap趟（gap组）
//	for (int j = 0; j < gap; j++)
//	{
//		//一趟（一組）
//		for (int i = j; i < n - gap; i += gap)
//		{
//			int end = i;
//			int temp = a[end + gap];
//			while (end >= 0)
//			{
//				if (temp < a[end])
//				{
//					a[end + gap] = a[end];
//					end -= gap;
//				}
//				else
//				{
//					break;
//				}
//			}
//
//			a[end + gap] = temp;
//		}
//	}
//}

void ShellSort(int* a, int n)
{
	int gap = 10;

	while (gap > 1)
	{
		gap = gap / 3 + 1;

		//多组并着走
		for (int i = 0; i < n - gap; i++)
		{
			int end = i;
			int temp = a[end + gap];
			while (end >= 0)
			{
				if (temp < a[end])
				{
					a[end + gap] = a[end];
					end -= gap;
				}
				else
				{
					break;
				}
			}

			a[end + gap] = temp;
		}
	}
}


void SelectSort(int* a, int n)
{
	int begin = 0;
	int end = n - 1;
	while (begin < end)
	{
		int mini = begin, maxi = begin;

		for (int i = begin + 1; i <= end; i++)
		{
			//找到最大、最小数对应下标
			if (a[i] < a[mini])
			{
				mini = i;
			}
			if (a[i] > a[maxi])
			{
				maxi = i;
			}
		}
		//先交换最小值
		Swap(&a[mini], &a[begin]);

		//如果第一位就是最大值
		if (maxi == begin)
			maxi = mini;

		//交换最大值
		Swap(&a[maxi], &a[end]);
		begin++;
		end--;
	}
}