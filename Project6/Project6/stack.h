#include<stdlib.h>
#include<stdio.h>


typedef struct pair
{
	int left;
	int right;
}pair;

typedef struct stack
{
	pair* a;
	int capacity;
	int size;
}stack;

void init(stack* st);


void pop(stack* st);

pair top(stack* st);

void push(stack* st, pair x);

int empty(stack* st);

