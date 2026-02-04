#define _CRT_SECURE_NO_WARNINGS
#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<stdbool.h>
typedef struct BinaryTreeNode* variable;

typedef struct queuenode
{
	variable x;
	struct queuenode* next;
}queue1;

typedef struct queue
{
	queue1* head;
	queue1* tail;
	int size;
}queue;

void init(queue* qu);

bool empty(queue* qu);

//void push(queue* qu, variable x);

variable top(queue* qu);

void pop(queue* qu);