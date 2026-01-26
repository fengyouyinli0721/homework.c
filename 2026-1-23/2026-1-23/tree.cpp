#define _CRT_SECURE_NO_WARNINGS

#include"tree.h"

BTNode* CreateNode(BTDataType a)
{
	BTNode* node = (BTNode*)malloc(sizeof(BTNode));
	node->_data = a;
	node->_left = NULL;
	node->_right = NULL;
	return node;
}

// 通过前序遍历的数组"ABD##E#H##CF##G##"构建二叉树
BTNode* BinaryTreeCreate()
{
	BTNode* node1 = CreateNode('A');
	BTNode* node2 = CreateNode('B');
	BTNode* node3 = CreateNode('C');
	BTNode* node4 = CreateNode('D');
	BTNode* node5 = CreateNode('E'); 
	BTNode* node6 = CreateNode('F'); 
	BTNode* node7 = CreateNode('G');
	BTNode* node8 = CreateNode('H');
	node1->_left = node2;
	node1->_right = node3;
	node2->_left = node4;
	node2->_right = node5;
	node5->_right = node8;
	node3->_left = node6;
	node3->_right = node7;
	return node1;
}
// 二叉树销毁
void BinaryTreeDestory(BTNode** root)
{
	if (root == NULL) return;
	BTNode* roott = *root;
	BTNode* left = roott->_left;
	BTNode* right = roott->_right;
	free(*root);
	*root = NULL;
	BinaryTreeDestory(&left);
	BinaryTreeDestory(&right);
}
// 二叉树节点个数
int BinaryTreeSize(BTNode* root)
{
	if (root == NULL) return 0;
	return BinaryTreeSize(root->_left) + BinaryTreeSize(root->_right) + 1;
}
// 二叉树叶子节点个数
int BinaryTreeLeafSize(BTNode* root)
{
	if (root == NULL) return 0;
	if (root->_left == NULL && root->_right == NULL) return 1;
	return BinaryTreeLeafSize(root->_left) + BinaryTreeLeafSize(root->_right);
}
// 二叉树第k层节点个数
int BinaryTreeLevelKSize(BTNode* root, int k)
{
	if (root == NULL)return 0;
	if (root != NULL && k == 1)return 1;
	return BinaryTreeLevelKSize(root->_left, k - 1) + BinaryTreeLevelKSize(root->_right, k - 1);
}
// 二叉树查找值为x的节点
BTNode* BinaryTreeFind(BTNode* root, BTDataType x)
{
	if (root == NULL)return NULL;
	if (root->_data == x)return root;
	BTNode* left = BinaryTreeFind(root->_left, x);
	BTNode* right = BinaryTreeFind(root->_right, x);
	if (left != NULL)return left;
	if (right != NULL)return right;
	return NULL;
}
// 二叉树前序遍历 
void BinaryTreePrevOrder(BTNode* root)
{
	if (root == NULL)
	{
		printf("%c", 'N');
		return;
	}
	printf("%c", root->_data);
	BinaryTreePrevOrder(root->_left);
	BinaryTreePrevOrder(root->_right);
}
// 二叉树中序遍历
void BinaryTreeInOrder(BTNode* root)
{
	if (root == NULL)
	{
		printf("N");
		return;
	}
	BinaryTreeInOrder(root->_left);
	printf("%c", root->_data);
	BinaryTreeInOrder(root->_right);
}
// 二叉树后序遍历
void BinaryTreePostOrder(BTNode* root)
{
	if (root == NULL)
	{
		printf("N");
		return;
	}
	BinaryTreePostOrder(root->_left);
	BinaryTreePostOrder(root->_right);
	printf("%c", root->_data);
}
// 层序遍历
//void BinaryTreeLevelOrder(BTNode* root)
//{
//	queue<BTNode> qu;
//	qu.push(root);
//	while (!qu.empty())
//	{
//
//	}
//}
// 判断二叉树是否是完全二叉树
int BinaryTreeComplete(BTNode* root)
{
	if (root == NULL)return true;
	if(root)
}



