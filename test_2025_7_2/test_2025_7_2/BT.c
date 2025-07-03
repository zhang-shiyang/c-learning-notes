#define _CRT_SECURE_NO_WARNINGS 1
#include"BT.h"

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
void InOrder(BTNode* root)
{
    //访问到空节点
    if (root == NULL)
    {
        printf("N ");
        return;
    }

    InOrder(root->left);
    printf("%d ", root->data);
    InOrder(root->right);
}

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

//节点个数
int TreeSize(BTNode* root)
{
    return root == NULL ? 0 :
        TreeSize(root->left) + TreeSize(root->right) + 1;
}

//叶子节点个数
int TreeLeafSize(BTNode* root)
{
    if (root == NULL)
        return 0;

    if (root->left == NULL && root->right == NULL)
        return 1;

    return TreeLeafSize(root->left) + TreeLeafSize(root->right);
}

int TreeHeight(BTNode* root)
{
    if (root == NULL)
        return 0;

    int leftHeight = TreeHeight(root->left);
    int rightHeight = TreeHeight(root->right);
    return leftHeight > rightHeight ?
        leftHeight + 1 : rightHeight + 1;
}

int TreeLevelKSize(BTNode* root, int k)
{
    if (root == NULL)
        return 0;

    if (k == 1)
        return 1;

    //子问题
    return TreeLevelKSize(root->left, k - 1) + 
        TreeLevelKSize(root->right, k - 1);
}

BTNode* TreeFind(BTNode* root,int x)
{
    if (root == NULL)
        return NULL;

    if (root->data == x)
        return root;

    //先找左子树
    BTNode* ret1 = TreeFind(root->left, x);
    //找到了
    if (ret1)
        return ret1;

    //再找右子树
    BTNode* ret2 = TreeFind(root->right, x);
    //找到了
    if (ret2)
        return ret2;

    //遍历整个二叉树都没有找到
    return NULL;
}