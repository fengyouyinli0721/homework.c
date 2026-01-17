#define _CRT_SECURE_NO_WARNINGS
#pragma once

#include"queue.h"

void init(queue* st)
{
	//assert(st);
	st->phead = NULL;
	st->ptail = NULL;
	st->size = 0;
}

void destroy(queue* st)
{
	assert(st&&st->phead);
	QNode* pcur = st->phead;
	while (pcur)
	{
		QNode* next = pcur->next;
		free(pcur);
		pcur = next;
	}
	st->size = 0;
}

void push(queue* st,variable x)
{
	assert(st);
	QNode* newnode = (QNode*)malloc(sizeof(QNode));
	newnode->next = NULL;
	if (st->phead == NULL && st->ptail == NULL)
	{
		newnode->x = x;
		newnode->next = NULL;
		st->phead = st->ptail = newnode;
		st->size++;
	}
	else
	{
		newnode->x = x;
		st->ptail->next = newnode;
		st->ptail = newnode;
		st->size++;
	}
}

void pop(queue* st)
{
	assert(st && st->phead);
	QNode* next = st->phead->next;
	free(st->phead);
	st->phead = next;
	if (!st->phead)
	{
		st->ptail = NULL;
	}
	st->size--;
}

int top(queue* st)
{
	assert(st&&st->phead);
	return st->phead->x;
}

int tail(queue* st)
{
	assert(st && st->phead);
	return st->ptail->x;
}

bool empty(queue* st)
{
	assert(st);
	return st->size == 0;
}

int size(queue* st)
{
	assert(st);
	return st->size;
}
