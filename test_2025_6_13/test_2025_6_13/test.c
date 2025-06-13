#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

typedef int DataType;
struct TreeNode
{
	DataType val;
	struct TreeNode* leftchild;
	struct TreeNode* rightBrother;
};