//#define _CRT_SECURE_NO_WARNINGS
//#include"qlist.h"
//
//void enhance(PL* pl)
//{
//	if (pl->capacity == pl->size)
//	{
//		int newcapacity = pl->capacity == 0 ? 4 : pl->capacity * 2;
//		variable* point = (variable*)realloc(pl->arr, newcapacity * sizeof(variable));
//		if (point == NULL)
//		{
//			perror("realloc error");
//			exit(1);
//		}
//		pl->arr = point;
//		pl->capacity = newcapacity;
//	}
//}
//
//void pushback(PL* pl,variable x)
//{
//	assert(pl);
//	enhance(pl);
//	pl->arr[pl->size++] = x;
//}
////
////void print(PL* pl)
////{
////	assert(pl && pl->arr);
////	for (int a = 0; a < pl->size; a++)
////	{
////		printf("%d ", pl->arr[a]);
////	}
////	printf("\n");
////}
//
//void inti(PL* pl)
//{
//	pl->arr = NULL;
//	pl->size = 0;
//	pl->capacity = 0;
//}
//
//void pushfront(PL* pl, variable x)
//{
//	assert(pl);
//	enhance(pl);
//	for (int a = pl->size - 1; a >= 0; a--)
//	{
//		pl->arr[a + 1] = pl->arr[a];
//	}
//	pl->arr[0] = x;
//	pl->size++;
//}
//
//void insert(PL* pl,int pos ,variable x)
//{
//	assert(pl);
//	for (int a = pl->size - 1; a >= pos; a--)
//	{
//		pl->arr[a + 1] = pl->arr[a];
//	}
//	pl->arr[pos] = x;
//	pl->size++;
//}
//
//void popback(PL* pl)
//{
//	assert(pl && pl->arr);
//	pl->size--;
//}
//
//void popfront(PL* pl)
//{
//	assert(pl && pl->arr);
//	for (int a = 0; a < pl->size - 1; a++)
//	{
//		pl->arr[a] = pl->arr[a + 1];
//	}
//	pl->size--;
//}
//
//void delete(PL* pl, int pos)
//{
//	assert(pl && pl->arr);
//	for (int a = pos; a < pl->size - 1; a++)
//	{
//		pl->arr[a] = pl->arr[a + 1];
//	}
//	pl->size--;
//}
////
////int find(PL* pl,variable x)
////{
////	assert(pl);
////	for (int a = 0; a < pl->size - 1; a++)
////	{
////		if (pl->arr[a] == x) return a;
////	}
////	return -1;
////}
////
////void modify(PL* pl, variable x)
////{
////	assert(pl && pl->arr);
////	for (int a = 0; a < pl->size; a++)
////	{
////		if (pl->arr[a] == x)
////		{
////			printf("input a new variable\n");
////			int y; scanf("%d", &y);
////			pl->arr[a] = y;
////			return;
////		}
////	}
////	printf("Not find\n");
////}
//
//void destroy(PL* pl)
//{
//	pl->arr = NULL;
//	pl->capacity = 0;
//	pl->size;
//}