#define _CRT_SECURE_NO_WARNINGS
#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<string.h>
#include"contact.h"
typedef Galgame variable;

typedef struct qlist
{
	variable* arr;
	int size;
	int capacity;
}PL;

void inti(PL* pl);

void destroy(PL* pl);

void pushback(PL* pl, variable x);

void print(PL* pl);

void pushfront(PL* pl, variable x);

void popback(PL* pl);

void popfront(PL* pl);

void insert(PL* pl,int pos, variable x);

void erase(PL* pl, int pos);

//int find(PL* pl,variable x);

