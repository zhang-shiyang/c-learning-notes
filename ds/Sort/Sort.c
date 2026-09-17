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
		for (int i = 0; i < n - j; i++)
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
	int gap = n;

	while (gap > 1)
	{
		gap = gap / 3 + 1;//+1保证最后一个gap一定是1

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

void AdjustDown(int* a, int n, int parent)
{
	//先假设左孩子大
	int child = parent * 2 + 1;

	while (child < n)
	{
		//先找到较大孩子
		if (child + 1 < n && a[child + 1] > a[child])
		{
			++child;
		}

		if (a[child] > a[parent])
		{
			Swap(&a[child], &a[parent]);
			parent = child;
			child = 2 * parent + 1;
		}
		else
		{
			break;
		}
	}
}

void HPSort(int* a, int n)
{
	//向下调整   O(N)
	for (int i = (n - 1 - 1) / 2; i >= 0; i--)
	{
		AdjustDown(a, n, i);
	}

	//堆删除   O(N*logN)
	int end = n - 1;
	while (end > 0)
	{
		Swap(&a[0], &a[end]);
		AdjustDown(a, end, 0);
		--end;
	}
}


int GetMidi(int* a, int left, int right)
{
	int midi = (left + right) / 2;

	if (a[left] < a[midi])
	{
		if (a[midi] < a[right])
		{
			return midi;
		}
		else if (a[left] < a[right])
		{
			return right;
		}
		else
		{
			return left;
		}
	}
	else
	{
		if (a[midi] > a[right])
		{
			return midi;
		}
		else if (a[left] > a[right])
		{
			return right;
		}
		else
		{
			return left;
		}
	}
}



//hoare
//int PartSort1(int* a, int left, int right)
//{
//	//小区间优化
//	if ((right - left + 1) < 10)
//	{
//		InsertSort(a + left, right - left + 1);
//		return right;
//	}
//	else
//	{
//		//三数取中
//		int midi = GetMidi(a, left, right);
//		Swap(&a[left], &a[midi]);
//
//		int keyi = left;
//		int begin = left, end = right;
//
//		while (begin < end)
//		{
//			//右边找小
//			while (begin < end && a[end] >= a[keyi])
//			{
//				--end;
//			}
//			//左边找大
//			while (begin < end && a[begin] <= a[keyi])
//			{
//				++begin;
//			}
//
//			//交换
//			Swap(&a[begin], &a[end]);
//		}
//
//		//相遇后
//		Swap(&a[keyi], &a[begin]);
//		return begin;
//	}
//}

int PartSort1(int* a, int left, int right)
{
	int keyi = left;
	int begin = left, end = right;

	while (begin < end)
	{
		//右边找小
		while (begin < end && a[end] >= a[keyi])
		{
			--end;
		}
		//左边找大
		while (begin < end && a[begin] <= a[keyi])
		{
			++begin;
		}

		//交换
		Swap(&a[begin], &a[end]);
	}

	//相遇后
	Swap(&a[keyi], &a[begin]);
	return begin;
}

//前后指针
int PartSort2(int* a, int left, int right)
{
	//三数取中
	int midi = GetMidi(a, left, right);
	Swap(&a[left], &a[midi]);

	int keyi = left;
	int prev = left;
	int cur = prev + 1;

	while (cur <= right)
	{
		//找到小，prev++，再交换
		if (a[cur] < a[keyi] && ++prev != cur)
		{
			Swap(&a[prev], &a[cur]);
		}

		cur++;
	}

	Swap(&a[keyi], &a[prev]);
	return prev;
}


void QuickSort(int* a, int left, int right)
{
	//返回条件
	if (left >= right)
		return;

	int keyi = PartSort1(a, left, right);

	//递归
	//[left ,keyi-1] keyi [keyi+1,right]
	QuickSort(a, left, keyi - 1);
	QuickSort(a, keyi + 1, right);
}


#include"Stack.h"
//非递归  使用栈
void QuickSortNorR(int* a, int left, int right)
{
	ST st;
	STInit(&st);
	STPush(&st, right);//先压入右边界
	STPush(&st, left); //再压入左边界

	while (!STEmpty(&st))
	{
		int begin = STTop(&st);
		STPop(&st);	//弹出左边界
		int end = STTop(&st);
		STPop(&st);	//弹出右边界

		int keyi = PartSort2(a, begin, end);//分割区间，获取基准值下标

		//[begin,key-1] keyi [keyi+1,end]
		//右区间
		if (keyi + 1 < end)
		{
			STPush(&st, end);//压入右边界
			STPush(&st, keyi + 1);//压入左边界
		}

		//左区间
		if (begin < keyi - 1)
		{
			STPush(&st, keyi - 1);//压入右边界
			STPush(&st, begin);//压入左边界
		}
	}
}


void _MergeSort(int* a, int* tmp, int begin, int end)
{
	//递归
	if (begin >= end)
		return;

	int mid = (begin + end) / 2;
	_MergeSort(a, tmp, begin, mid);
	_MergeSort(a, tmp, mid + 1, end);


	//归并
	mid = (begin + end) / 2;
	int begin1 = begin, end1 = mid;
	int begin2 = mid + 1, end2 = end;
	int i = begin;

	while (begin1 <= end1 && begin2 <= end2)
	{
		if (a[begin1] < a[begin2])
		{
			tmp[i++] = a[begin1++];
		}
		else
		{
			tmp[i++] = a[begin2++];
		}
	}

	//begin1走完
	while (begin2 <= end2)
	{
		tmp[i++] = a[begin2++];
	}

	//begin2走完
	while (begin1 <= end1)
	{
		tmp[i++] = a[begin1++];
	}

	//拷贝回去
	memcpy(a + begin, tmp + begin, (end - begin + 1) * sizeof(int));
}

void MergeSort(int* a, int n)
{
	int* tmp = (int*)malloc(sizeof(int) * n);
	if (tmp == NULL)
	{
		perror("malloc fail");
		return;
	}

	_MergeSort(a, tmp, 0, n - 1);

	free(tmp);
	tmp = NULL;
}


//非递归  使用循环
void MergeSortNorR(int* a, int n)
{
	int* tmp = (int*)malloc(sizeof(int) * n);
	if (tmp == NULL)
	{
		perror("malloc fail");
		return;
	}

	int gap = 1;
	while (gap < n)
	{
		//一趟
		for (int i = 0; i < n; i += 2 * gap)
		{
			int begin1 = i, end1 = i + gap - 1;
			int begin2 = i + gap, end2 = i + 2 * gap - 1;

			//检查越界
			if (begin2 >= n)
				break;

			if (end2 >= n)
				end2 = n - 1;

			int j = i;

			//归并
			while (begin1 <= end1 && begin2 <= end2)
			{
				if (a[begin1] < a[begin2])
				{
					tmp[j++] = a[begin1++];
				}
				else
				{
					tmp[j++] = a[begin2++];
				}
			}

			//begin1走完
			while (begin2 <= end2)
			{
				tmp[j++] = a[begin2++];
			}

			//begin2走完
			while (begin1 <= end1)
			{
				tmp[j++] = a[begin1++];
			}

			//拷贝回去
			memcpy(a + i, tmp + i, sizeof(int) * (end2 - i + 1));
		}

		gap *= 2;
	}

	//释放
	free(tmp);
	tmp = NULL;
}

void CountSort(int* a, int n)
{
	//找到最小最大值
	int min = a[0], max = a[0];
	for (int i = 0; i < n; i++)
	{
		if (a[i] < min)
		{
			min = a[i];
		}

		if (a[i] > max)
		{
			max = a[i];
		}
	}

	//开辟一块大小为max-min+1长度的数组
	int range = max - min + 1;
	int* count = (int*)calloc(range, sizeof(int));
	if (count == NULL)
	{
		perror("calloc fail");
		return;
	}

	//统计次数
	for (int i = 0; i < n; i++)
	{
		count[a[i] - min]++;//将值映射到count的下标
	}

	//排序  依次还原即可
	int j = 0;
	for (int i = 0; i < range; i++)
	{
		while (count[i]--)
		{
			a[j++] = i + min;
		}
	}

	//释放
	free(count);

}
