#define _CRT_SECURE_NO_WARNINGS
#include"tree.h"
//
//// 通过前序遍历的数组"ABD##E#H##CF##G##"构建二叉树
//BTNode* BinaryTreeCreate(BTDataType* a, int n, int* pi)
//{
//	if (a[*pi] == '#')
//	{
//		(*pi)++;
//		return NULL;
//	}
//	BTNode* node = (BTNode*)malloc(sizeof(BTNode));
//	node->_data = a[(*pi)++];
//	node->_left = BinaryTreeCreate(a, n, pi);
//	node->_right = BinaryTreeCreate(a, n, pi);
//	return node;
//}
//// 二叉树销毁
//void BinaryTreeDestory(BTNode** root)//优先采用后序遍历，不用设变量
//{
//	if (*root == NULL)return;
//	BTNode* node = *root;
//	BinaryTreeDestory(&node->_left);
//	BinaryTreeDestory(&node->_right);
//	free(*root);
//	*root = NULL;
//}
//// 二叉树节点个数
//int BinaryTreeSize(BTNode* root)
//{
//	if (root == NULL)return 0;
//	return BinaryTreeSize(root->_left) + BinaryTreeSize(root->_right) + 1;
//}
//// 二叉树叶子节点个数
//int BinaryTreeLeafSize(BTNode* root)
//{
//	if (root == NULL)return 0;
//	if (!root->_left && !root->_right)return 1;
//	return BinaryTreeLeafSize(root->_left) + BinaryTreeLeafSize(root->_right);
//}
//// 二叉树第k层节点个数
//int BinaryTreeLevelKSize(BTNode* root, int k)
//{
//	if (root == NULL)return 0;
//	if (k == 1)return 1;
//	return BinaryTreeLevelKSize(root->_left, k - 1) + BinaryTreeLevelKSize(root->_right, k - 1);
//}
//// 二叉树查找值为x的节点
//BTNode* BinaryTreeFind(BTNode* root, BTDataType x)
//{
//	if (root == NULL)return NULL;
//	if (root->_data == x)return root;
//	BTNode* left = BinaryTreeFind(root->_left,x);
//	if (left != NULL)return left;
//	BTNode* right = BinaryTreeFind(root->_right, x);
//	if (right != NULL)return right;
//	return NULL;
//}
//// 二叉树前序遍历 
//void BinaryTreePrevOrder(BTNode* root)
//{
//	if (root == NULL)return;
//	printf("%d ", root->_data);
//	BinaryTreePrevOrder(root->_left);
//	BinaryTreePrevOrder(root->_right);
//}
//// 二叉树中序遍历
//void BinaryTreeInOrder(BTNode* root)
//{
//	if (root == NULL)return;
//	BinaryTreePrevOrder(root->_left);
//	printf("%d ", root->_data);
//	BinaryTreePrevOrder(root->_right);
//}
//// 二叉树后序遍历
//void BinaryTreePostOrder(BTNode* root)
//{
//	if (root == NULL)return;
//	BinaryTreePrevOrder(root->_left);
//	BinaryTreePrevOrder(root->_right);
//	printf("%d ", root->_data);
//}
//// 层序遍历
//void BinaryTreeLevelOrder(BTNode* root)
//{
//	if (root == NULL)return;
//	queue qu = { 0 };
//	push(&qu, root);
//	while (!empty(&qu))
//	{
//		BTNode* Top = top(&qu);
//		printf("%d ", Top->_data);
//		pop(&qu);
//		if (Top->_left)push(&qu,Top->_left);
//		if (Top->_right)push(&qu, Top->_right);
//	}
//}
//// 判断二叉树是否是完全二叉树
//bool BinaryTreeComplete(BTNode* root)
//{
//	if (root == NULL)return true;
//	queue qu = { 0 };
//	init(&qu);
//	push(&qu, root);
//	while (!empty(&qu))
//	{
//		BTNode* Top = top(&qu);
//		pop(&qu);
//		if (Top == NULL)break;
//		push(&qu, Top->_left);
//		push(&qu, Top->_right);
//	}
//	while (!empty(&qu))
//	{
//		BTNode* node = top(&qu);
//		pop(&qu);
//		if (node != NULL)return false;
//	}
//	return true;
//}
////只要遇到NULL时，后面一排有非空，就一定能遍历到.
////原因：遇到NULL的同排有非空一定能遍历到,此是都不用到下一排了.
////故下一排的结点只可能是第一个NULL之前产生的.
//总之在遇到第一个NULL之前，下一排的结点一定都出现了.