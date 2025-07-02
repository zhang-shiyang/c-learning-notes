#include"BT.h"

//int main()
//{
//	//创建一颗二叉树
//	BTNode* root = CreateBinaryTree();
//
//	//前序
//	printf("前序遍历：");
//	PrevOrder(root);
//	printf("\n");
//
//	//中序
//	printf("中序遍历：");
//	InOrder(root);
//	printf("\n");
//
//	//后序
//	printf("后序遍历：");
//	PostOrder(root);
//	printf("\n");
//	return 0;
//}
//


//int main()
//{
//	BTNode* root = CreateBinaryTree();
//	printf("节点个数：%d\n", TreeSize(root));
//	return 0;
//}

//int main()
//{
//	BTNode* root = CreateBinaryTree();
//	printf("叶子节点个数：%d\n", treeleafsize(root));
//	return 0;
//}


//int main()
//{
//	BTNode* root = CreateBinaryTree();
//	printf("叶子节点个数：%d\n", TreeLeafSize(root));
//	return 0;
//}

int main()
{
	BTNode* root = CreateBinaryTree();
	printf("二叉树的高度为：%d\n", TreeHeight(root));
	return 0;
}