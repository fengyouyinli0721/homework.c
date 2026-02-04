#define _CRT_SECURE_NO_WARNINGS
#include"qlist.h"

void inti(PL* pl)
{
	assert(pl);
	pl->arr = NULL;
	pl->size = 0;
	pl->capacity = 0;
}

void destroy(PL* pl)
{
	free(pl->arr);
	pl->arr = NULL;
	pl->capacity = 0;
	pl->size = 0;
}

void enhance(PL* pl)
{
	if (pl->size == pl->capacity)
	{
		int newcapacity = (pl->capacity == 0 ? 4 : pl->capacity * 2);
		variable* tmp = (variable*)realloc(pl->arr, newcapacity * sizeof(variable));
		if (tmp == NULL)
		{
			perror("realloc");
			tmp = NULL;
		}
		pl->capacity = newcapacity;
		pl->arr = tmp;
	}
}


void pushback(PL* pl, variable x)
{
	assert(pl);
	enhance(pl);
	pl->arr[pl->size++] = x;
}
//
//void print(PL* pl)
//{
//	for (int a = 0; a < pl->size; a++)
//	{
//		printf("%d ", pl->arr[a]);
//	}
//	printf("\n");
//}

void pushfront(PL* pl, variable x)
{
	assert(pl);
	enhance(pl);
	for (int a = pl->size - 1; a >= 0; a--)
	{
		pl->arr[a + 1] = pl->arr[a];
	}
	pl->arr[0] = x;
	pl->size++;
}

void popback(PL* pl)
{
	assert(pl);
	assert(pl->arr);
	pl->size--;
}

void popfront(PL* pl)
{
	assert(pl && pl->arr);
	for (int a = 1; a < pl->size; a++)
	{
		pl->arr[a - 1] = pl->arr[a];
	}
	pl->size--;
}


void insert(PL* pl,int pos, variable x)
{
	assert(pl);
	enhance(pl);
	for (int a = pl->size - 1; a >= pos; a--)
	{
		pl->arr[a + 1] = pl->arr[a];
	}
	pl->arr[pos] = x;
	pl->size++;
}

void erase(PL* pl, int pos)
{
	assert(pl && pl->arr);
	for (int a = pos; a < pl->size - 1; a++)
	{
		pl->arr[a] = pl->arr[a + 1];
	}
	pl->size--;
}
//
//int find(PL* pl, variable x)
//{
//	for (int a = 0; a < pl->size; a++)
//	{
//		if (pl->arr[a] == x) return a;
//	}
//	return -1;
//}
//
