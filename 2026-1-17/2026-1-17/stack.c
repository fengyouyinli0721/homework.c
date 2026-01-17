#define _CRT_SECURE_NO_WARNINGS
#include"stack.h"


void init(stack* stack)
{
	assert(stack);
	stack->capacity = 0;
	stack->top = 0;
	stack->stack = NULL;
}

void destroy(stack* stack)
{
	assert(stack);
	free(stack->stack);
	stack->capacity = 0;
	stack->top = 0;//using 0 to have the ablitity of size
}

void push(stack* st,variable x)
{
	assert(st);
	if (st->top == st->capacity)
	{
		int newcapacity = st->capacity == 0 ? 4 : st->capacity * 2;
		variable * tmp = (variable*)realloc(st->stack,newcapacity * sizeof(variable));
		if (tmp == NULL)
		{
			perror("malloc");
			return;
		}
		st->stack = tmp;
		st->capacity = newcapacity;
	}
	st->stack[st->top++] = x;
}

void pop(stack* stack)
{
	assert(stack && stack->top != 0);
	stack->top--;
}

int top(stack* stack)
{
	return stack->stack[stack->top - 1];
}

bool empty(stack* stack)
{
	return stack->top == 0;
}

int size(stack* stack)
{
	return stack->top;
}