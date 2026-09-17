#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<stdbool.h>
#include<stdlib.h>

#include"Queue.h"
//struct TreeNode
//{
//    int val;
//    struct TreeNode* left;
//    struct TreeNode* right;
//};

typedef struct TreeNode
{
    int val;
    struct TreeNode* left;
    struct TreeNode* right;
}BTNode;



BTNode* BuyNode(int x)
{
    BTNode* node = (BTNode*)malloc(sizeof(BTNode));
    if (node == NULL)
    {
        perror("malloc fail");
        return NULL;
    }

    node->val = x;
    node->left = NULL;
    node->right = NULL;

    return node;
}

//手搓二叉树
BTNode* CreateBinaryTree()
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


//单值二叉树
bool isUnivalTree(struct TreeNode* root)
{
    if (root == NULL)
        return true;

    //左子树节点的值不等于根节点的值 
    if (root->left && root->left->val != root->val)
        return false;

    //右子树节点的值不等于根节点的值 
    if (root->right && root->right->val != root->val)
        return false;

    //子问题
    return isUnivalTree(root->left) && isUnivalTree(root->right);
}

//两棵树是否相同
bool isSameTree(struct TreeNode* p, struct TreeNode* q)
{
    if (p == NULL && q == NULL)
        return true;

    if (p == NULL || q == NULL)
        return false;

    if (p->val != q->val)
        return false;

    return isSameTree(p->left, q->left) && isSameTree(p->right, q->right);
}

//两棵树是否对称
bool isMirror(struct TreeNode* p, struct TreeNode* q)
{
    //都为空
    if (p == NULL && q == NULL)
        return true;

    //一个为空，一个非空
    if (p == NULL || q == NULL)
        return false;

    //子问题
    return (p->val == q->val) && isMirror(p->left, q->right) && isMirror(p->right, q->left);
}

bool isSymmetric(struct TreeNode* root) 
{
    return isMirror(root, root);
}

//一棵树是另一棵树的子树

//比较两树是否相等
//bool isSameTree(struct TreeNode* p, struct TreeNode* q)
//{
//    if (p == NULL && q == NULL)
//        return true;
//
//    if (p == NULL || q == NULL)
//        return false;
//
//    return (p->val == q->val) && isSameTree(p->left, q->left) && isSameTree(p->right, q->right);
//}

 bool isSubtree(struct TreeNode* root, struct TreeNode* subRoot)
{
     if (root == NULL)
         return false;

     if (isSameTree(root, subRoot))
         return true;

     return isSubtree(root->left, subRoot) || isSubtree(root->right, subRoot);
}


 //前序遍历创建树
 BTNode* CreateTree(char* a, int* pi)
 {
     if (a[*pi] == '#')
     {
         (*pi)++;
         return NULL;
     }

     BTNode* root = (BTNode*)malloc(sizeof(BTNode));
     root->val = a[*pi];
     (*pi)++;

     root->left = CreateTree(a, pi);
     root->right = CreateTree(a, pi);

     return root;
 }


 //前序遍历打印树
 void PrevPrint(BTNode* root)
 {
     if (root == NULL)
     {
         printf("# ");
         return;
     }

     printf("%c ", root->val);
     PrevPrint(root->left);
     PrevPrint(root->right);
 }


 //int main()
 //{
 //    char a[30] = "ABD##E#H##CF##G## ";
 //    int i = 0;
 //    BTNode* root = CreateTree(a, &i);
 //    PrevPrint(root);
 //    return 0;
 //}



 //二叉树的前序遍历
 int TreeSize(struct TreeNode* root)
 {
     return root == NULL ? 0 : TreeSize(root->left) + TreeSize(root->right) + 1;
 }

 void PrevOrder(struct TreeNode* root, int* a, int* pi)
 {
     if (root == NULL)
     {
         return;
     }

     a[(*pi)++] = root->val;

     PrevOrder(root->left, a, pi);
     PrevOrder(root->right, a, pi);
 }

 int* preorderTraversal(struct TreeNode* root, int* returnSize) 
 {
     *returnSize = TreeSize(root);
     int* a = (int*)malloc(sizeof(int) * (*returnSize));
     int i = 0;
     PrevOrder(root, a, &i);
     return a;
 }


 //二叉树的销毁
 void TreeDestroy(BTNode* root)
 {
     if (root == NULL)
         return;
    
     TreeDestroy(root->left);
     TreeDestroy(root->right);
     free(root);
 }

 //层序遍历
 void TreeLevelOrder(BTNode* root)
 {
     //队列初始化
     Queue q;
     QueueInit(&q);

     //根节点入队
     if (root)
         QueuePush(&q, root);

     //遍历队列
     while (!QueueEmpty(&q))
     {
         BTNode* front = QueueFront(&q);
         QueuePop(&q);
         printf("%d ", front->val);

         if (front->left)
             QueuePush(&q, root->left);

         if (front->right)
             QueuePush(&q, root->right);
     }

     QueueDestroy(&q);
 }




 //判断一颗二叉树是否是完全二叉树
 bool TreeComplete(BTNode* root)
 {
     Queue q;
     QueueInit(&q);
     if (root)
         QueuePush(&q, root);

     //第一次层序遍历
     while (!QueueEmpty(&q))
     {
         BTNode* front = QueueFront(&q);
         QueuePop(&q);

         //遇到第一个空
         if (front == NULL)
         {
             break;
         }

         QueuePush(&q, front->left);
         QueuePush(&q, front->right);
     }

     //接着进行第二次层序遍历
     while (!QueueEmpty(&q))
     {
         BTNode* front = QueueFront(&q);
         QueuePop(&q);

         //遇到非空->不是完全二叉树  直接销毁返回false
         if (front)
         {
             QueueDestroy(&q);
             return false;
         }
     }

     //是完全二叉树
     QueueDestroy(&q);
     return true;
 }

//int main()
// {
//     BTNode* root = CreateBinaryTree();
//     if (TreeComplete(root))
//         printf("是完全二叉树！");
//     else
//         printf("不是完全二叉树！\n");
//
//     return 0;
// }


typedef int BTDataType;

// 二叉链
struct BinaryTreeNode4
{
    struct BinTreeNode* left;//左孩子
    struct BinTreeNode* right;//右孩子
    BTDataType data;//值
};

// 三叉链
struct BinaryTreeNode12
{
    struct BinTreeNode* parent;//双亲
    struct BinTreeNode* left;//左孩子
    struct BinTreeNode* right;//右孩子
    BTDataType data;//值
};