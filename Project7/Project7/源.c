#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>
#include<string.h>

void _mergesort(int* arr, int* tmp, int left, int right)
{
	if (left >= right)return;
	int l1 = left, r1 = (left + right) / 2;
	int l2 = (left + right) / 2 + 1, r2 = right;
	_mergesort(arr, tmp, l1, r1);
	_mergesort(arr, tmp, l2, r2);
	int i = left;
	while (l1 <= r1 && l2 <= r2)
	{
		if (arr[l1] <= arr[l2])
			tmp[i++] = arr[l1++];
		else
			tmp[i++] = arr[l2++];
	}
	while (l1 <= r1)tmp[i++] = arr[l1++];
	while (l2 <= r2)tmp[i++] = arr[l2++];
	memcpy(arr + left, tmp + left, sizeof(int) * (right - left + 1));
}
//
//void mergesort(int* arr, int n)
//{
//	int* tmp = (int*)malloc(sizeof(int) * (n));
//	if (tmp == NULL)
//	{
//		perror("malloc");
//		return;
//	}
//	_mergesort(arr, tmp, 0, n - 1);
//}
//
//
////void mergesortnor(int* arr, int n)
//{
//	int* tmp = (int*)malloc(sizeof(int) * (n));
//	if (tmp == NULL)
//	{
//		perror("malloc");
//		return;
//	}
//	if (n <= 1)return;
//	//int gap = 1;
//	while (gap < n)
//	{
//		for (int i = 0; i < n; i += gap * 2)
//		{
//			int begin1 = i, end1 = i + gap - 1;
//			int begin2 = i + gap, end2 = i + gap * 2 - 1;
//			int j = begin1;
//			if (begin2 >= n)break;
//			if (end2 >= n)end2 = n - 1;
//			while (begin1 <= end1 && begin2 <= end2)
//			{
//				if (arr[begin1] <= arr[begin2])
//					tmp[j++] = arr[begin1++];
//				else
//					tmp[j++] = arr[begin2++];
//			}
//			while (begin1 <= end1)tmp[j++] = arr[begin1++];
//			while (begin2 <= end2)tmp[j++] = arr[begin2++];
//			memcpy(arr + i, tmp + i, sizeof(int) * (end2 - i + 1));
//		}
//		//memcpy(arr , tmp , sizeof(int) * n);
//		gap *= 2;
//	}
//	free(tmp);
//	tmp = NULL;
//}

void countsort(int* arr, int n)
{
	int min = arr[0], max = arr[0];
	for (int a = 1; a < n; a++)
	{
		if (min > arr[a])min = arr[a];
		if (max < arr[a])max = arr[a];
	}
	int range = max - min + 1;
	int* tmp = (int*)calloc(sizeof(int), range);
	if (tmp == NULL)
	{
		perror("calloc");
		return;
	}
	for (int a = 0; a < n; a++)
	{
		tmp[arr[a] - min]++;
	}
	int j = 0;
	for (int a = 0; a < range; a++)
	{
		while (tmp[a]--)
		{
			arr[j++] = a + min;
		}
	}
	free(tmp);
	tmp = NULL;
}




void Swap(int* a, int* b)
{
	int tmp = *a;
	*a = *b;
	*b = tmp;
}

void bobblesort(int* arr, int n)
{
	for (int a = 0; a < n - 1; a++)
	{
		int flag = 1;//如果后面都为升序,直接不排了
		for (int b = 0; b < n - a - 1; b++)
		{
			if (arr[b] > arr[b + 1])
			{
				Swap(&arr[b], &arr[b + 1]);
				flag = 0;
			}
		}
		if (flag == 1)break;
	}
}

void ChooseSort(int* arr, int n)
{
	int left = 0, right = n - 1;
	int mini = 0, maxi = 0;
	while (left < right)
	{
		for (int a = left; a <= right; a++)
		{
			if (arr[mini] > arr[a])mini = a;
			if (arr[maxi] < arr[a])maxi = a;
		}
		Swap(&arr[mini], &arr[left++]);
		if (maxi == left)
			Swap(&arr[right--], &arr[mini]);
		else
			Swap(&arr[maxi], &arr[right--]);
	}
}

void InsertSort(int* arr, int n)
{
	for (int a = 0; a < n - 1; a++)
	{
		int key = arr[a + 1];
		int tmp = a;
		while (tmp >= 0 && key < arr[tmp])
		{
			arr[tmp + 1] = arr[tmp];
			tmp--;
		}
		arr[tmp + 1] = key;
	}
}

////void XierSort(int* arr, int n)
////{
////	int gap = n;
////	while (gap != 1)
////	{
////		gap = gap / 3 + 1;
////		for (int a = 0; a < n - gap; a++)
////		{                           
////				int tmpi = a, keyi = a + gap;
////				int key = arr[a + gap];
////				while (tmpi >= a && arr[tmpi] > key)
////				{
////					arr[tmpi + gap] = arr[tmpi];
////					tmpi -= gap;
////				}
////				arr[tmpi + gap] = key;
////		}
////	}
////}



int FindMid(int* arr, int a, int c)
{
	int b = (a + c) / 2;
	if (arr[a] > arr[b])
	{
		if (arr[b] > arr[c])return b;
		else if (arr[c] > arr[a])return a;
		else return c;
	}
	else
	{
		if (arr[a] > arr[c])return a;
		else if (arr[c] > arr[b])return b;
		else return c;
	}
}

//
//void QuickSort(int *arr,int left,int right)
//{
//	if (left >= right)return;
//	int midi = FindMid(arr,left,right);
//	Swap(&arr[left], &arr[midi]);
//	int begin = left, end = right;
//	while (begin < end)
//	{
//		while (begin < end &&arr[end] >= arr[left])end--;
//		while (begin < end && arr[begin] <= arr[left]) begin++;
//		//都要再判begin < end,确保begin 与 end 重合而非错开
//		//如2 1 3,如果没有前置begin < end，end 会落在1处,begin会落在3处，二者错开了
//		Swap(&arr[end], &arr[begin]);
//	}
//	Swap(&arr[end], &arr[left]);
//	QuickSort(arr, left, (left + right) / 2);
//	QuickSort(arr, (left + right) / 2 + 1, right);
//}


//void QuickSort(int* arr, int left, int right)
//{
//	if (left >= right)return;
//	int mid = FindMid(arr, left, right);
//	Swap(&arr[mid], &arr[left]);
//	int begin = left, end = right;
//	int key = arr[left], keyi = left;
//	while (begin < end)
//	{
//		while (begin < end && arr[end] >= key)end--;
//		if (begin != end)
//		{
//			arr[keyi] = arr[end];
//			keyi = end;
//		}
//		while (begin < end && arr[begin] <= key) begin++;
//		if (begin != end)
//		{
//			arr[keyi] = arr[begin];
//			keyi = begin;
//		}
//	}
//	arr[begin] = key;
//	QuickSort(arr, left,begin);
//	QuickSort(arr, begin + 1, right);
//}
void QuickSort(int* arr, int left, int right)
{
	if (left > right)return;
	int mid = FindMid(arr, left, right);
	Swap(&arr[left], &arr[mid]);
	int prev = left, pcur = left + 1;
	int keyi = left;
	while (pcur <= right)
	{
		if (arr[pcur] < arr[keyi] && arr[++prev] > arr[keyi]) Swap(&arr[pcur], &arr[prev]);
		pcur++;
	}
	Swap(&arr[prev], &arr[keyi]);
	QuickSort(arr, left, prev - 1);
	QuickSort(arr, prev + 1, right);
}

#include"stack.h"

//void QuickSortNor(int* arr, int left, int right)
//{
//	stack st = { 0 };
//	init(&st);
//	pair p = { left,right };
//	push(&st, p);
//	while (!empty(&st))
//	{
//		pair p = top(&st); pop(&st);
//		int left = p.left, right = p.right;
//		if (left >= right)continue;
//		int midi = FindMid(arr, left, right);
//		Swap(&arr[left], &arr[midi]);
//		int begin = left, end = right;
//		while (begin < end)
//		{
//			while (begin < end && arr[end] >= arr[left])end--;
//			while (begin < end && arr[begin] <= arr[left]) begin++;
//			Swap(&arr[end], &arr[begin]);
//		}
//		Swap(&arr[end], &arr[left]);
//		pair pp = { end + 1,right };
//		push(&st, pp);
//		pair ppp = { left,end - 1 };
//		push(&st, ppp);
//	}
//}

void _MergeSort(int* arr, int* tmp, int left, int right)
{
	if (left >= right) return;
	int mid = (left + right) / 2;
	_MergeSort(arr,tmp, left, mid);
	_MergeSort(arr,tmp, mid + 1, right);
	int begin1 = left, end1 = mid;
	int begin2 = mid + 1, end2 = right;
	int j = left;
	while (begin1 <= end1 && begin2 <= end2)
	{
		if (arr[begin1] <= arr[begin2])
			tmp[j++] = arr[begin1++];
		else
			tmp[j++] = arr[begin2++];
	}
	while (begin1 <= end1) tmp[j++] = arr[begin1++];
	while (begin2 <= end2) tmp[j++] = arr[begin2++];
	memcpy(arr+left , tmp+left , sizeof(int) * (right - left + 1));
}


void MergeSort(int* arr, int left, int right)
{
	int* tmp = (int*)calloc(right - left + 1 , sizeof(int));
	if (tmp == NULL)
	{
		perror("calloc");
		return;
	}
	_MergeSort(arr, tmp, left, right);
}

//void MergeSortNor(int* arr, int left, int right)
//{
//	int* tmp = (int*)calloc(right - left + 1, sizeof(int));
//	int gap = 1;//每次归并的区间大小
//	while (gap <= right)
//	{
//		for (int a = 0; a < right - left + 1; a += gap*2)
//		{
//			int begin1 = a, end1 = a + gap - 1;
//			int begin2 = a + gap, end2 = a + gap * 2 - 1;
//			if (begin2 > right - left + 1)break;//区间2不存在，不用归并了.
//			if (end2 > right - left + 1)end2 = right;//区间2部分溢出，修改end2即可.
//			int j = begin1;
//			while (begin1 <= end1 && begin2 <= end2)
//			{
//				if (arr[begin1] <= arr[begin2])
//					tmp[j++] = arr[begin1++];
//				else
//					tmp[j++] = arr[begin2++];
//			}
//			while (begin1 <= end1) tmp[j++] = arr[begin1++];
//			while (begin2 <= end2) tmp[j++] = arr[begin2++];
//			memcpy(arr + a, tmp + a, sizeof(int) * (end2 - a + 1));
//		}
//		gap *= 2;
//	}
//}
void CountSort(int* arr, int n)
{
	int min = arr[0], max = arr[0];
	for (int a = 1; a < n; a++)
	{
		if (min > arr[a])min  = arr[a];
		if (max < arr[a])max = arr[a];
	}
	int range = max - min + 1;
	int* tmp = (int*)calloc(range, sizeof(int));
	if (tmp == NULL)
	{
		perror("calloc");
		return;
	}
	for (int a = 0; a < n; a++)
	{
		tmp[arr[a] - min]++;
	}
	int j = 0;
	for (int a = 0; a < range; a++)
	{
		while (tmp[a]--)
		{
			arr[j++] = a + min;
		}
	}
}

int main()
{
	int arr[] = { 10,5,7,9,6,1,3,8,2,4 };
	int sz = sizeof(arr) / sizeof(arr[0]);
	//bobblesort(arr, sz);
	//ChooseSort(arr, sz);
	//InsertSort(arr, sz);
	//XierSort(arr, sz);
	//QuickSortNor(arr, 0, sz - 1);
	//MergeSortNor(arr, 0, sz - 1);
	CountSort(arr, sz);
	for (int a = 0; a < sz; a++)
	{
		printf("%d ", arr[a]);
	}
	return 0;
}