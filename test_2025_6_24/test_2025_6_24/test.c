#define _CRT_SECURE_NO_WARNINGS
#include"Heap.h"
#include<time.h>

//void testHeap1()
//{
//	int a[] = { 4, 2, 1, 3, 7, 5, 8, 9, 6, 10 };
//	int len = sizeof(a) / sizeof(a[0]);
//
//	HP hp;
//	HPInit(&hp);
//
//	for (int i = 0; i < len; i++)
//	{
//		HPPush(&hp, a[i]);
//	}
//	
//	//找出最小的前k个
//	int k = 0;
//	printf("请输入最小的前k个元素的个数：");
//	scanf("%d", &k);
//	while (k--)
//	{
//		printf("%d ", HPTop(&hp));
//		HPPop(&hp);
//	}
//	printf("\n");
//
//	HPDestroy(&hp);
//}

//void CreateNDate()
//{
//	//造数据
//	int n = 100000;
//	srand(time(0));
//	const char* file = "data.txt";
//	FILE* fin = fopen(file, "w");
//	if (fin == NULL)
//	{
//		perror("fopen fail");
//		return;
//	}
//
//	for (int i = 0; i < n; i++)
//	{
//		//生成10000000以内的数
//		int x = (rand() + i) % 10000000;
//		fprintf(fin, "%d\n", x);
//	}
//
//	fclose(fin);
//}
//
//void testHeap2()
//{
//	int k;
//	printf("请输入k:");
//	scanf("%d", &k);
//
//	//开辟k个大小的数组
//	int* kminheap = (int*)malloc(sizeof(int) * k);
//	if (kminheap == NULL)
//	{
//		perror("malloc fail");
//		return;
//	}
//
//	//打开文件
//	const char* file = "data.txt";
//	FILE* fout = fopen(file, "r");
//	if (fout == NULL)
//	{
//		perror("fopen error");
//		return;
//	}
//
//	//读取文件前k个数
//	for (int i = 0; i < k; i++)
//	{
//		fscanf(fout, "%d", &kminheap[i]);
//	}
//
//	//建k个数的小堆  (向下调整建堆) O(N)
//	for (int i = (k - 1 - 1) / 2; i >= 0; i--)
//	{
//		AdjustDown(kminheap, k, i);
//	}
//
//	//读取剩下的N-K个数，并依次与堆顶元素比较
//	int x = 0;
//	while (fscanf(fout, "%d", &x) > 0)
//	{
//		if (x > kminheap[0])
//		{
//			kminheap[0] = x;
//			AdjustDown(kminheap, k, 0);
//		}
//	}
//
//	//打印
//	printf("最大的前%d个数：", k);
//	for (int i = 0; i < k; i++)
//	{
//		printf("%d ", kminheap[i]);
//	}
//	printf("\n");
//}
//
//int main()
//{
//	//CreateNDate();
//	testHeap2();
//	return 0;
//}


typedef int BTDataType;
typedef struct BinaryTreeNode 
{
    BTDataType data;
    struct BinaryTreeNode* left;
    struct BinaryTreeNode* right;
} BTNode;

BTNode* BuyNode(int x)
{
    BTNode* node = (BTNode*)malloc(sizeof(BTNode));
    if (node == NULL)
    {
        perror("malloc fail");
        return NULL;
    }

    node->data = x;
    node->left = NULL;
    node->right = NULL;

    return node;
}

BTNode* CreatBinaryTree() 
{
    BTNode* node1 = BuyNode(1);
    BTNode* node2 = BuyNode(2);
    BTNode* node3 = BuyNode(3);
    BTNode* node4 = BuyNode(4);
    BTNode* node5 = BuyNode(5);
    BTNode* node6 = BuyNode(6);

    node1->left = node2;
    node1->right = node4;
    node2->left = node3;
    node4->left = node5;
    node4->right = node6;

    return node1;
}

//前序
void PrevOrder(BTNode* root)
{
    //访问到空节点
    if (root == NULL)
    {
        printf("N ");
        return;
    }

    printf("%d ", root->data);
    PrevOrder(root->left);
    PrevOrder(root->right);
}


//中序
//void InOrder(BTNode* root)
//{
//    //访问到空节点
//    if (root == NULL)
//    {
//        printf("N ");
//        return;
//    }
//
//    InOrder(root->left);
//    printf("%d ", root->data);
//    InOrder(root->right);
//}

//后序
void PostOrder(BTNode* root)
{
    //访问到空节点
    if (root == NULL)
    {
        printf("N ");
        return;
    }

    PostOrder(root->left);
    PostOrder(root->right);
    printf("%d ", root->data);
}

int main()
{

    BTNode* root = CreatBinaryTree();
    printf("后序遍历结果：");
    PostOrder(root);
    printf("\n");

    return 0;
}