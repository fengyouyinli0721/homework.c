#pragma once
#define _CRT_SECURE_NO_WARNINGS
#include<assert.h>
#include<stdio.h>
#include<stdlib.h>
#include"contact.h"
#include<string.h>
typedef Gal variable;

typedef struct list
{
	variable x;
	struct list* next;
}list;

void print(list** pphead);

void push_back(list** pphead,variable x);

void push_front(list* *pphead, variable x);

void pop_back(list** pphead);

void pop_front(list** pphead);

list* find(list** pphead,variable x);

void insert_front(list** pphead,list* pos,variable x);

void insert_back(list*pos,variable x);

void erase(list**pphead,list* pos);

void erase_back(list*pos);

void destroy(list** pphead);