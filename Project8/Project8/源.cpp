#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;

void Swap(int* a, int* b)
{
	int tmp = *a;
	*a = *b;
	*b = tmp;
}

void AdjustDown(int* arr, int n, int father)
{
	int child = father * 2 + 1;
	while (child < n)
	{
		if (child + 1 < n && arr[child + 1] > arr[child])child++;
		if (arr[child] > arr[father])
		{
			Swap(&arr[child], &arr[father]);
			father = child;
			child = father * 2 + 1;
		}
		else break;
	}
}

void HeapSort(int* arr, int n)
{
	int father = (n - 2) / 2;
	for (int a = father; a >= 0; a--)
	{
		AdjustDown(arr, n, a);
	}
	for (int a = n - 1; a >= 0; a--)
	{
		Swap(&arr[0], &arr[a]);
		AdjustDown(arr, a, 0);
	}
}

int main()
{
	int arr[] = { 9,4,7,1,2,5,10,3,6,8 };
	int sz = sizeof(arr) / sizeof(arr[0]);
	HeapSort(arr, sz);
	for (int a = 0; a < sz; a++)
	{
		printf("%d ", arr[a]);
	}
	return 0;
}