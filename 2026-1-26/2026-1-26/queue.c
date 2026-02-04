#define _CRT_SECURE_NO_WARNINGS
#include"queue.h"

void init(queue* qu)
{
	qu->head = NULL;
	qu->tail = NULL;
	qu->size = 0;
}

bool empty(queue* qu)
{
	return qu->size == 0;
}
//
//void push(queue* qu, variable x)
//{
//	queue1* newnode = (queue1*)malloc(sizeof(queue1));
//	newnode->x = x;
//	newnode->next = NULL;
//	if (qu->head == NULL && qu->tail == NULL)
//	{
//		qu->head = newnode;
//		qu->tail = newnode;
//		qu->size++;
//	}
//	else
//	{
//		qu->tail->next = newnode;
//		qu->tail = newnode;
//		qu->size++;
//	}
//}

variable top(queue* qu)
{
	return qu->head->x;
}

void pop(queue* qu)
{
	assert(qu);
	queue1* pcur = qu->head;
	qu->head = pcur->next;
	free(pcur);
	if (qu->head == NULL)
		qu->tail = NULL;
	qu->size--;
}