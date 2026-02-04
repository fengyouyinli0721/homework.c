#include"heap.h"

void swap(variable* a, variable* b)
{
	variable tmp = *a;
	*a = *b;
	*b = tmp;
}

void AdjustUp(variable* a, int child)
{
	int father = (child - 1) / 2;
	while (child > 0 && a[child] < a[father])//child不断的向上走，在交换完的同时向上走，
	{	                                     //因此当根结点与儿子交换完的时候child也走到0结束循环
		swap(&a[child], &a[father]);
		child = father;
		father = (child - 1) / 2;
	}
}

void HeapInit(Heap* heap)
{
	assert(heap);
	heap->a = NULL;
	heap->capacity = 0;
	heap->size = 0;
}

void HeapPush(Heap* heap, variable x)
{
	assert(heap);
	if (heap->size == heap->capacity)
	{
		int newcapacity = heap->capacity == 0 ? 4 : heap->capacity * 2;
		variable* tmp = (variable*)realloc(heap->a, newcapacity * sizeof(variable));
		if (tmp == NULL)
		{
			perror("realloc");
			return;
		}
		heap->a = tmp;
		heap->capacity = newcapacity;
	}
	heap->a[heap->size] = x;
	AdjustUp(heap->a,heap->size);
	heap->size++;
}

void HeapPop(Heap* heap)
{
	swap(&heap->a[0], &heap->a[heap->size - 1]);
	AdjustDown(heap->a,heap->size - 1,0);
	heap->size--;
}

bool HeapEmpty(Heap* heap)
{
	return heap->size == 0;
}

int HeapSize(Heap* heap)
{
	return heap->size - 1;
}

variable HeapTop(Heap* heap);

void AdjustDown(variable* a, int size, int father)
{
	int child = father * 2 + 1;//假设法，设左边的child小
	while (child < size)//child走的比交换的快一步,
	{                  //在叶子结点与父亲结点交换完的时侯,child会走到比size大的地方
		if (child + 1 < size && a[child] > a[child + 1])child++;//当child是最后一个孩子时，+ 1有越界风险
		if (a[child] < a[father])
		{
			swap(&a[father], &a[child]);
			father = child;
			child = father * 2 + 1;
		}
		else break;
	}
}

variable HeapTop(Heap* heap)
{
	assert(heap);
	return heap->a[0];
}