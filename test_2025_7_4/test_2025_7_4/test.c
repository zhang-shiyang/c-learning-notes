#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<stdbool.h>
#include<stdlib.h>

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


 int main()
 {
     char a[30] = "ABD##E#H##CF##G## ";
     int i = 0;
     BTNode* root = CreateTree(a, &i);
     PrevPrint(root);
     return 0;
 }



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


