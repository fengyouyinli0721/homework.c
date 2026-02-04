#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<stdbool.h>
typedef int variable;
//struct TreeNode
//{
//	variable x;
//	struct TreeNode* leftchild;
//	struct TreeNode* rightbrother;
//};

typedef struct heap
{
	variable* a;
	int size;
	int capacity;
}Heap;

void swap(variable* a, variable* b);

void AdjustUp(variable* a, int child);

void AdjustDown(variable* a, int size, int father);

void HeapInit(Heap* heap);

void HeapPush(Heap* heap, variable x);

void HeapPop(Heap* heap);

bool HeapEmpty(Heap* heap);

int HeapSize(Heap* heap);

variable HeapTop(Heap* heap);