#include<stdlib.h>
#include<stdio.h>
#include"stack.h"

void init(stack* st)
{
	st->a = NULL;
	st->capacity = 0;
	st->size;
}


void push(stack* st,pair x)
{
	if (st->capacity == st->size)
	{
		int newcapacity = st->capacity == 0 ? 4 : st->capacity * 2;
		pair* tmp = (pair*)realloc(st->a, sizeof(pair) * newcapacity);
		if (tmp == NULL)
		{
			perror("realloc");
			return;
		}
		st->capacity = newcapacity;
		st->a = tmp;
	}
	st->a[st->size++] = x;
}

pair top(stack* st)
{
	return st->a[st->size - 1];
}

void pop(stack* st)
{
	st->size--;
}
int empty(stack* st)
{
	return st->capacity == st->size;
}

