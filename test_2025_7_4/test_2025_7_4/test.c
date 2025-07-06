#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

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

    return isSameTree(p->left,p->right) && isSameTree(q->right,q->right);
}