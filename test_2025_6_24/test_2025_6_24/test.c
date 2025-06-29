#define _CRT_SECURE_NO_WARNINGS
#include"Heap.h"

void testHeap1()
{
	int a[] = { 4, 2, 1, 3, 7, 5, 8, 9, 6, 10 };
	int len = sizeof(a) / sizeof(a[0]);

	HP hp;
	HPInit(&hp);

	for (int i = 0; i < len; i++)
	{
		HPPush(&hp, a[i]);
	}
	
	//找出最小的前k个
	int k = 0;
	printf("请输入最小的前k个元素的个数：");
	scanf("%d", &k);
	while (k--)
	{
		printf("%d ", HPTop(&hp));
		HPPop(&hp);
	}
	printf("\n");

	HPDestroy(&hp);
}

void testHeap2()
{

}

int main()
{
	testHeap1();
	return 0;
}