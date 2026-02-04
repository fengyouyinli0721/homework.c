#define _CRT_SECURE_NO_WARNINGS
#include"list.h"

List* create(variable x)
{
	List* newnode = (List*)malloc(sizeof(struct node));
	newnode->next = newnode;
	newnode->prev = newnode;
	newnode->x = x;
	return newnode;
}


void inti(List** pphead)
{
	*pphead = create(-1e20);
}

void push_back(List* phead, variable x)
{
	assert(phead);
	List* newnode = create(x);
	//List* pcur = phead;
	List* tail = phead->prev;
	newnode->prev = tail;
	newnode->next = phead;
	tail->next = newnode;
	phead->prev = newnode;
}

void print(List* phead)
{
	assert(phead);
	List* pcur = phead->next;
	while (pcur != phead)
	{
		printf("%d->", pcur->x);
		pcur = pcur->next;
	}
	printf("\n");
}

void push_front(List* phead,variable x)
{
	assert(phead);
	List* newnode = create(x);
	List* pcur = phead->next;
	newnode->prev = phead;
	newnode->next = pcur;
	phead->next = newnode;
	pcur->prev = newnode;
}

void pop_back(List* phead)
{
	assert(phead && phead->next);
	List* tail = phead->prev;
	tail->prev->next = phead;
	phead->prev = tail->prev;
	free(tail);
	tail = NULL;
}

List* Find(List* phead,variable x)
{
	List* pcur = phead->next;
	while (pcur != phead)
	{
		if (pcur->x == x)return pcur;
		pcur = pcur->next;
	}
	return NULL;
}
//随软代码和push_back一样但是逻辑思维不同
void insert_back(List* pos,variable x)
{
	assert(pos);
	List* newnode = create(x);
	newnode->next = pos->next;
	newnode->prev = pos;
	pos->next->prev = newnode;
	pos->next = newnode;
}

void delete(List*pos)
{
	assert(pos);
	List* Next = pos->next;
	List* Prev = pos->prev;
	Prev->next = Next;
	Next->prev = Prev;
	free(pos);
	pos = NULL;
}

void destroy(List** pphead)
{
	List* pcur = *pphead;
	pcur = pcur->next;
	List* next = pcur->next;
	while (pcur != *pphead)
	{
		free(pcur);
		pcur = next;
		next = next->next;
	}
	free(*pphead);
	*pphead = NULL;
}