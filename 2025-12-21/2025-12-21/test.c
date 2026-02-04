#define _CRT_SECURE_NO_WARNINGS

#include"list.h"
//
//int main()
//{
//	Galgame* plist = NULL;
//	Insert(&plist);
//	Insert(&plist);
//	print(&plist);
//	/*Galgame * node = Find(&plist);
//	Pop(&plist, node);
//	print(&plist);*/
//	Destroy(&plist);
//	print(&plist);
//	return 0;
//}
typedef struct Listnode
{
    int x;
    struct Listnode* next;
}Listnode;
Listnode* create(int x)
{
    Listnode* plist = (Listnode*)malloc(sizeof(struct Listnode));
    plist->next = NULL;
    plist->x = x;
    return plist;
}
Listnode* makelist(Listnode** pphead, int count)
{
    Listnode* pcur = *pphead;
    for (int a = 2; a <= count; a++)
    {
        Listnode* newnode = create(a);
        pcur->next = newnode;
        pcur = pcur->next;
    }
    return pcur;
}
int ysf(int n, int m)
{
    Listnode* phead = create(1);
    //Listnode* ptail = phead->next;
    Listnode * ptail = makelist(&phead, n);
    ptail->next = phead;
    int count = 1;
    while (ptail != phead)
    {
        if (count == m)
        {
            ptail->next = phead->next;
            free(phead);
            phead = ptail->next;
            count = 1;
        }
        else
        {
            ptail = phead;
            phead = phead->next;
            count++;
        }
    }
    int val = phead->x;
   // free(ptail);
    free(phead);
    ptail = NULL;
    phead = NULL;
    return val;
}
int main()
{
    ysf(5, 2);
    return 0;
}