#define _CRT_SECURE_NO_WARNINGS
#include"list.h"

SLTNode* CreateNode(ListType x)
{
	SLTNode* newnode = (SLTNode*)malloc(sizeof(SLTNode));
	if (newnode == NULL)
	{
		perror("errpr");
		exit(1);
	}
	newnode->data = x;
	newnode->next = NULL;
	return newnode;
}
void NodePutBack(SLTNode** phead,ListType x)
{
	assert(phead);
	SLTNode* plist = *phead;
	SLTNode* newnode = CreateNode(x);
	if (plist == NULL)
	{
		*phead = newnode;
	}
	else
	{
		while (plist->next)
		{
			plist = plist->next;
		}
		plist->next = newnode;
	}
}

void PrintList(SLTNode** phead)
{
	SLTNode* plist = *phead;
	while (plist)
	{
		printf("%d->", plist->data);
		plist = plist->next;
	}
	printf("NULL\n");
}

void NodePutFront(SLTNode** phead,ListType x)
{
	assert(phead);
	SLTNode* newnode = CreateNode(x);
	if (*phead == NULL)
	{
		*phead = newnode;
	}
	else
	{
		newnode->next = *phead;
		*phead = newnode;
	}
}
void NodePopFront(SLTNode** phead)
{
	assert(phead && *phead);
	SLTNode* plist = *phead;
	if (plist->next == NULL)
	{
		free(*phead);
		*phead = NULL;
	}
	else
	{
		SLTNode* next = plist->next;
		free(*phead);
		*phead = next;
	}
}

void NodePopBack(SLTNode** phead)
{
	assert(*phead && phead);
	SLTNode* plist = *phead;
	if (plist->next == NULL)
	{
		NodePopFront(phead);
	}
	else
	{
		while (plist->next->next)
		{
			plist = plist->next;
		}
		SLTNode* next = plist;
		plist = plist->next;
		free(plist);
		next->next = NULL;
	}
}
SLTNode* FindNode(SLTNode** phead,ListType x) 
{
	assert(phead && *phead);
	SLTNode* plist = *phead;
	while (plist->next)
	{
		if (plist->data == x)
		{
			return plist;
		}
		plist = plist->next;
	}
	return NULL;
}
void PosPutFront(SLTNode* pos, SLTNode** phead,ListType x)
{
	assert(phead && *phead);
	assert(pos);
	SLTNode* plist = *phead;
	SLTNode* newnode = CreateNode(x);
	if (plist == pos)
	{
		NodePutFront(phead,x);
	}
	else
	{
		while (plist->next != pos)
		{
			plist = plist->next;
		}
		newnode->next = pos;
		plist->next = newnode;
	}
}
void PosPutBack(SLTNode* pos, SLTNode** phead, ListType x)
{
	assert(pos);
	assert(phead && *phead);
	SLTNode* newnode = CreateNode(x);
	SLTNode* plist = *phead;
	if (plist->next == NULL)
	{
		pos->next = newnode;
	}
	else
	{
		newnode->next = pos->next->next;
		pos->next = newnode;
	}
}
void PosPop(SLTNode* pos, SLTNode** phead)
{
	assert(pos && phead && *phead);
	SLTNode* plist = *phead;
	SLTNode* prev = NULL;
	if (plist == pos)
	{
		*phead = plist->next;
		free(plist);
		pos = NULL;
	}
	else
	{
		while (plist->next != pos)
		{
			plist = plist->next;
		}
		plist->next = pos->next;
		free(pos);
		pos = NULL;
	}
}
void PosPopBack(SLTNode* pos, SLTNode** phead)
{
	assert(pos && pos->next);
	if (pos == *phead)
	{
		*phead = pos->next;
		free(pos);
	}
	else if (pos->next == NULL)
	{
		free(pos);
	}
	else
	{
		SLTNode* plist = pos;
		plist = plist->next;
		pos->next = plist->next;
		free(plist);
		plist = NULL;
	}
}
void CleanList(SLTNode** phead)
{
	assert(phead && *phead);
	SLTNode* plist = *phead;
	SLTNode* prev = *phead;
	while (plist)
	{
		prev = plist->next;
		free(plist);
		plist = prev;
	}
	prev = NULL;
	*phead = NULL;
}