#define _CRT_SECURE_NO_WARNINGS
#include"tree.h"
int main()
{
	BTNode* tree = BinaryTreeCreate();
	printf("%d ",BinaryTreeSize(tree));
	printf("%d ", BinaryTreeLeafSize(tree));
	printf("%d ", BinaryTreeLevelKSize(tree,2));
	BTNode * node= BinaryTreeFind(tree, 'P');
	if (node == NULL)
		printf("NULL ");
	else printf("%c ", node->_data);
	BinaryTreePrevOrder(tree);
	BinaryTreeInOrder(tree);
	BinaryTreePostOrder(tree);
	return 0;
}