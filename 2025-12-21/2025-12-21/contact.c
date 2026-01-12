#pragma once

#include"list.h"

void Insert(Galgame** pphead)
{
	Gal lovelove = { 0 };
	printf("Please input the name ,role and score\n");
	scanf("%s %s %d", lovelove.name, lovelove.role, &lovelove.score);
	push_back(pphead,lovelove);
}

void print(Galgame** pphead)
{
	Galgame* pcur = *pphead;
	printf("ÐÕÃû   ½ÇÉ«    ³É¼¨\n");
	while (pcur)
	{
		printf("%s  %s   %d\n", pcur->x.name, pcur->x.role, pcur->x.score);
		pcur = pcur->next;
	}
}

void Delete(Galgame** pphead)
{
	pop_back(pphead);
}

Galgame* Find(Galgame** pphead)
{
	char name[NAME_MAX] = { 0 };
	printf("Please input a name to find\n");
	scanf("%s",name);
	Galgame* plist = *pphead;
	while (plist)
	{
		if (strcmp(plist->x.name,name) == 0) return plist;
		else plist = plist->next;
	}
	return NULL;
}

void Add(Galgame** pphead, Galgame* pos)
{
	Gal x = { 0 };
	printf("Please input the name role and score\n");
	scanf("%s %s %d", x.name, x.role, &x.score);
	insert_front(pphead,  pos, x);
}

void Pop(Galgame**pphead,Galgame* pos)
{
	erase(pphead, pos);
}

void Destroy(Galgame** pphead)
{
	destroy(pphead);
}