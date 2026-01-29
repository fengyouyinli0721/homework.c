#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>

void insertsort(int* arr, int size)
{
	for (int a = 0; a < size - 1; a++)
	{
		int end = a;
		int tmp = arr[end + 1];
		while (end >= 0)
		{
			if (tmp < arr[end])
			{
				arr[end + 1] = arr[end];
				end--;
			}
			else break;
		}
		arr[end + 1] = tmp;
	}
}

void print(int* arr, int sz)
{
	for (int a = 0; a < sz; a++)
	{
		printf("%d ", arr[a]);
	}
	printf("\n");
}

void siersort(int* arr, int size)
{
	int gap = size;
	while (gap > 1)
	{
		gap = gap / 3 + 1;
		for (int a = 0; a < size - gap; a++)
		{
			int end = a;
			int tmp = arr[end + gap];
			while (end >= 0)
			{
				if (arr[end] > tmp)
				{
					arr[end + gap] = arr[end];
					end -= gap;
				}
				else break;
			}
			arr[end + gap] = tmp;
		}
	}
}

void Swap(int* a, int* b)
{
	int tmp = *a;
	*a = *b;
	*b = tmp;
}

void AdjustDown(int* arr, int size,int father)
{
	int child = father * 2 + 1;
	while (child < size)
	{
		if (child + 1 < size && arr[child] < arr[child + 1])child++;
		if (arr[father] < arr[child])
		{
			Swap(&arr[father], &arr[child]);
			father = child;
			child = father * 2 + 1;
		}
		else break;
	}
}

void heapsort(int* arr, int size)
{
	int father = (size - 2) / 2;
	for (int a = father; a >= 0; a--)
	{
		AdjustDown(arr, size, a);
    }
	int end = size - 1;
	for (int a= 0;a < size;a++)
	{
		Swap(&arr[0], &arr[end]);
		end--;
		AdjustDown(arr, end, 0);
	}
}

void selectsort(int* arr, int sz)
{
	int left = 0, right = sz - 1;
	int min = left, max = left;
	while (left < right)
	{
		min = left, max = left;
		for (int a = left; a <= right; a++)
		{
			if (arr[a] < arr[min])min = a;
			if (arr[a] > arr[max])max = a;
		}
		/*if (left + 1 == right&&min == max + 1)
		{
			Swap(&arr[min], &arr[max]);
			return;
		}*/
		Swap(&arr[min], &arr[left]);
		if (max == left)
		{
			Swap(&arr[min], &arr[right]);
		}
		else Swap(&arr[max], &arr[right]);
		right--;
		left++;
	}
}

int main()
{
	int arr[] = { 9,1,2,5,7,4,6,3 };
	int sz = sizeof(arr) / sizeof(arr[0]);
	//insertsort(arr, sz);
	//siersort(arr, sz);
	//heapsort(arr, sz);
	selectsort(arr, sz);
	print(arr, sz);
	return 0;
}