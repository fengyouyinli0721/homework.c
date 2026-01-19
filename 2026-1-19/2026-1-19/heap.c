#define _CRT_SECURE_NO_WARNINGS
#include"heap.h"

void Swap(HPDataType* a, HPDataType* b)
{
	int tmp = *a;
	*a = *b;
	*b = tmp;
}

void AdjustUpbig(HPDataType* a, int child)
{
	int father = (child - 1) / 2;
	while (child > 0 && a[child] > a[father])
	{
		Swap(&a[child],&a[father]);
		child = father;
		father = (child - 1) / 2;
	}
}

void AdjustDownbig(HPDataType* a, int size, int father)
{
	int  child = father * 2 + 1;
	while (child < size)
	{
		if (child + 1 < size && a[child] < a[child + 1])child++;
		if (a[child] > a[father])
		{
			Swap(&a[child], &a[father]);
			father = child;
			child = father * 2 + 1;
		}
		else break;
	}
}

void AdjustUpsmall(HPDataType* a, int child)
{
	int father = (child - 1) / 2;
	while (child > 0 && a[child] < a[father])
	{
		Swap(&a[child], &a[father]);
		child = father;
		father = (child - 1) / 2;
	}
}

void AdjustDownsmall(HPDataType* a, int size, int father)
{
	int  child = father * 2 + 1;
	while (child < size)
	{
		if (child + 1 < size && a[child] > a[child + 1])child++;
		if (a[child] < a[father])
		{
			Swap(&a[child], &a[father]);
			father = child;
			child = father * 2 + 1;
		}
		else break;
	}
}

void HeapInit(Heap* hp)
{
	assert(hp);
	hp->_a  = NULL;
	hp->_capacity = 0;
	hp->_size = 0;
}
// 堆的销毁
void HeapDestory(Heap* hp)
{
	assert(hp);
	free(hp->_a);
	hp->_capacity = 0;
	hp->_size = 0;
}
// 堆的插入
void HeapPush(Heap* hp, HPDataType x)
{
	assert(hp);
	if (hp->_capacity == hp->_size)
	{
		int newcapacity = hp->_capacity == 0 ? 4 : hp->_capacity * 2;
		HPDataType* tmp = (HPDataType*)realloc(hp->_a,sizeof(HPDataType)*newcapacity);
		if (tmp == NULL)
		{
			perror("malloc");
			return;
		}
		hp->_a = tmp;
		hp->_capacity = newcapacity;
	}
	hp->_a[hp->_size++] = x;
	AdjustUpsmall(hp->_a,hp->_size - 1);
}
// 堆的删除
void HeapPop(Heap* hp)
{
	assert(hp&&hp->_size != 0);
	Swap(&hp->_a[0],&hp->_a[hp->_size - 1]);
	hp->_size--;
	AdjustDownsmall(hp->_a, hp->_size, 0);
}
// 取堆顶的数据
HPDataType HeapTop(Heap* hp)
{
	assert(hp);
	return hp->_a[0];
}
// 堆的数据个数
int HeapSize(Heap* hp)
{
	assert(hp);
	return hp->_size;
}
// 堆的判空
int HeapEmpty(Heap* hp)
{
	return hp->_size == 0;
}
