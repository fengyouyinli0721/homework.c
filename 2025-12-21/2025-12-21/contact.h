#pragma once

#define NAME_MAX 100

typedef struct galgame
{
	char name[NAME_MAX];
	char role[NAME_MAX];
	int score;
}Gal;

typedef struct list Galgame;

void Insert(Galgame** pphead);

void Delete(Galgame**pphead);

Galgame* Find(Galgame**pphead);

void Add(Galgame** pphead, Galgame* pos);

void Pop(Galgame**pphead,Galgame* pos);

void Destroy(Galgame**pphead);
