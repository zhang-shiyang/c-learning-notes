#include<stdio.h.>
#include<stdlib.h>


typedef int BTDataType;

typedef struct BinaryTreeNode
{
    BTDataType data;
    struct BinaryTreeNode* left;
    struct BinaryTreeNode* right;
} BTNode;

//手动创建二叉树
BTNode* CreateBinaryTree();

//前序
void PrevOrder(BTNode* root);

//中序
void InOrder(BTNode* root);

//后序
void PostOrder(BTNode* root);

//节点个数
int TreeSize(BTNode* root);

//叶子节点个数
int TreeLeafSize(BTNode* root);

//高度
int TreeHeight(BTNode* root);