#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<stdlib.h>
//
void Swap(int* a, int* b)
{
	int tmp = *a;
	*a = *b;
	*b = tmp;
}


void AdjustDownbig(int* a, int size, int father)
{
	int child = father * 2 + 1;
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


void AdjustDownsmall(int* a, int size, int father)
{
	int child = father * 2 + 1;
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

void HeapSortUp(int* arr,int size)
{
	int father = (size - 1 - 1) / 2;
	for (int a = father; a >= 0; a--)
	{
		AdjustDownbig(arr, size, a);
	}
	int end = size - 1;
	while (end)
	{
		Swap(&arr[0], &arr[end]);
		AdjustDownbig(arr, end, 0);
		end--;
	}
}

void HeapSortDown(int* arr, int size)
{
	int father = (size - 1 - 1) / 2;
	for (int a = father; a >= 0; a--)
	{
		AdjustDownsmall(arr, size, a);
	}
	int end = size - 1;
	while (end)
	{
		Swap(&arr[0], &arr[end]);
		AdjustDownsmall(arr, end, 0);
		end--;
	}
}


//int main()
//{
//	int arr[] = { 6,8,9,4,10,1,2,7,3,5 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	HeapSortUp(arr,sz);
//	for (int a = 0; a < sz; a++)
//	{
//		printf("%d ", arr[a]);
//	}
//	printf("\n");
//	HeapSortDown(arr,sz);
//	for (int a = 0; a < sz; a++)
//	{
//		printf("%d ", arr[a]);
//	}
//	printf("\n");
//	return 0;
//}

#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void Create()
{
	FILE* fin = fopen("test.txt", "w");
	for (int a = 0; a < 10000; a++)
	{
		int x = rand() + a;
		fprintf(fin, "%d\n", x);
	}
}

int main()
{
	srand(time(NULL));
	//Create();
	FILE* fout = fopen("test.txt", "r");
	int k = 10;
	int arr[10] = { 0 };
	int x = 0;
	for (int a = 0; a < k; a++)
	{
		fscanf(fout, "%d", &x);
		arr[0] = x;
	}
	int father = (k - 1 - 1) / 2;
	for (int a = father; a >= 0; a--)
	{
		AdjustDownsmall(arr, k, father);
	}
	while (fscanf(fout, "%d", &x)!= EOF)
	{
		if (x > arr[0])
		{
			arr[0] = x;
			AdjustDownsmall(arr, k, 0);
		}
	}
	for (int a = 0; a < k; a++)
	{
		printf("%d ", arr[a]);
	}
	return 0;
}