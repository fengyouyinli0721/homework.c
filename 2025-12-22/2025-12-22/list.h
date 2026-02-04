//#define _CRT_SECURE_NO_WARNINGS
#pragma once
#include<stdio.h>
#include<assert.h>
#include<stdlib.h>
typedef int variable;

typedef struct node
{
	struct node* next;
	struct  node* prev;
	variable x;
}List;

void inti(List** pphead);//

void push_back(List* phead,variable x);

void print(List* phead);

void push_front(List* phead,variable x);

void pop_back(List* phead);

void pop_front(List* phead);
//
List* Find(List*phead,variable x);
//
void insert_back(List* phead,variable x);
//
void delete(List** pos);
//
void destroy(List** pphead);



