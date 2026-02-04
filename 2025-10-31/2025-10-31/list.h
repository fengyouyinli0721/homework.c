#define _CRT_SECURE_NO_WARNINGS
#define  ListType int
#include<stdlib.h>
#include<stdio.h>
#include<assert.h>
typedef struct ListNode
{
	ListType data;
	struct ListNode* next;
}SLTNode;

void NodePutBack(SLTNode** phead,ListType x);

SLTNode* CreateNode(ListType x);

void NodePutFront(SLTNode** phead, ListType x);

void PrintList(SLTNode** phead);

void NodePopFront(SLTNode** phead);

void NodePopBack(SLTNode** phead);

SLTNode* FindNode(SLTNode** phead,ListType x);

void PosPutFront(SLTNode* pos, SLTNode** phead,ListType x);

void PosPutBack(SLTNode* pos, SLTNode** phead, ListType x);

void PosPop(SLTNode* pos, SLTNode** phead);

void PosPopBack(SLTNode* pos, SLTNode** phead);

void CleanList(SLTNode** phead);