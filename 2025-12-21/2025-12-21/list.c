#define _CRT_SECURE_NO_WARNINGS
#include"list.h"

list* Newnode(variable x)
{
	list* newnode = (list*)malloc(sizeof(list));
	if (newnode == NULL)
	{
		perror("malloc");
		exit(1);
	}
	newnode->next = NULL;
	newnode->x = x;
	return newnode;
}

void push_back(list** pphead,variable x)
{
	assert(pphead);
	list* newnode = Newnode(x);
	if (*pphead == NULL)
	{
		*pphead = newnode;
	}
	else
	{
		list* tmp = *pphead;
		while (tmp->next)
		{
			tmp = tmp->next;
		}
		tmp->next = newnode;
	}
}
//
//void print(list** pphead)
//{
//	list* pcur = *pphead;
//	while (pcur)
//	{
//		printf("%d->", pcur->x);
//		pcur = pcur->next;
//	}
//	printf("NULL\n");
//}

void push_front(list** pphead, variable x)
{
	assert(*pphead);
	list* newnode = Newnode(x);
	newnode->next = *pphead;
	*pphead = newnode;
}

void pop_back(list**pphead)
{
	assert(pphead && *pphead);
	list* pcur = *pphead;
	list* slow = *pphead;
	while(pcur->next)
	{
		slow = pcur;
		pcur = pcur->next;
	}
	slow->next = NULL;
	free(pcur);
	pcur = NULL;
}
//
//list* find(list** pphead,variable x)
//{
//	list* pcur = *pphead;
//	while (pcur)
//	{
//		if (pcur->x == x)
//			return pcur;
//		else
//			pcur = pcur->next;
//	}
//	return NULL;
//}

void insert_front(list**pphead,list * pos,variable x)
{
	list* newnode = Newnode(x);
	assert(pphead && *pphead && pos);
	if (*pphead == pos)
	{
		push_front(pphead,x);
	}
	else
	{
		list* pcur = *pphead;
		while (pcur->next != pos)
		{
			pcur = pcur->next;
		}
		newnode->next = pos;
		pcur->next = newnode;
	}
}

void insert_back(list* pos, variable x)
{
	assert(pos);
	list* newnode = Newnode(x);
	newnode->next = pos->next;
	pos->next = newnode;
}

void pop_front(list**pphead)
{
	assert(*pphead && pphead);
	list* pcur = *pphead;
	pcur = pcur->next;
	free(*pphead);
	*pphead = pcur;
}

void erase(list**pphead,list* pos)
{
	if(*pphead == pos)
	{
		pop_front(pphead);
	}
	else
	{
		list* pcur = *pphead;
		while (pcur->next != pos)
		{
			pcur = pcur->next;
		}
		pcur->next = pos->next;
		free(pos);
		pos = NULL;
	}
}

void erase_back(list* pos)
{
	list* pcur = pos->next;
	pos->next = pcur->next;
	free(pcur);
	pcur = NULL;
}

void destroy(list**pphead)
{
	list* pcur = *pphead;
	list* slow = *pphead;
	while(pcur)
	{
		slow = pcur;
		pcur = pcur->next;
		free(slow);
	}
	slow = NULL;
	*pphead = NULL;
	pcur = NULL;
}

