#define _CRT_SECURE_NO_WARNINGS

#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<stdbool.h>

typedef int variable;

typedef struct queuenode
{
	variable x;
	struct queuenode* next;
} QNode;

typedef struct queue
{
	QNode* phead;
	QNode* ptail;
	int  size;
}queue;

void init(queue* st);

void destroy(queue* st);

void push(queue* st,variable x);

void pop(queue* st);

int top(queue* st);//Í·ÔªËØ

int tail(queue* st);//Î²ÔªËØ

bool empty(queue* st);//ÅÐ¿Õ

int size(queue* st);
