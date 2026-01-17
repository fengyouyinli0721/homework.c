#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<stdbool.h>

typedef int variable;

typedef struct stack
{
	variable* stack;
	int top;
	int capacity;
}stack;
//
//void init(stack* stack);
//
//void destroy(stack* stack);
//
//void push1(stack* st,variable x);
//
//void pop1(stack* stack);
//
//int top1(stack* stack);
//
//bool empty1(stack* stack);
//
//int size1(stack* stack);