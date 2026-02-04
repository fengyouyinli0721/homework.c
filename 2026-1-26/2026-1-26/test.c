#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include<stdlib.h>
typedef struct treenode
{
    char x;
    struct treenode* left;
    struct treenode* right;
}TreeNode;

TreeNode* CreateTree(char* arr, int* pi, int sz)
{
    if (arr[*pi] == '#')
    {
        (*pi)++;
        return NULL;
    }
    TreeNode* node = (TreeNode*)malloc(sizeof(TreeNode));
    if (*pi != sz)
    {
        node->x = arr[(*pi)++];
        node->left = CreateTree(arr, pi, sz);
        node->right = CreateTree(arr, pi, sz);
    }
    return node;
}

void dfs(TreeNode* root)
{
    if (root == NULL)return;
    dfs(root->left);
    printf("%c ", root->x);
    dfs(root->right);
}

int main()
{
    char arr[100] = { 0 };
    scanf("%s", arr);
    int sz = sizeof(arr) 
    int i = 0;
    TreeNode* tree = CreateTree(arr, &i, sz);
    dfs(tree);
    return 0;
}