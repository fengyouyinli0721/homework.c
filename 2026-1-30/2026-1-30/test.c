#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

void bsort(int * arr,int size)
{
	for (int a = 0; a < size - 1; a++)
	{
		for (int b = 0; b < size - a - 1; b++)
		{
			if (arr[b] > arr[b + 1])
			{
				int tmp = arr[b];
				arr[b] = arr[b + 1];
				arr[b + 1] = tmp;
			}
		}
	}
}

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

int mid(int a, int b, int c)
{
	if (a > b)
	{
		if (b > c)return b;
		else if (c > a)return a;
		else return c;
	}
	else
	{
		if (a > c)return a;
		else if (c > b)return b;
		else return c;
	}
}

void Swap(int* a, int* b)
{
	int tmp = *a;
	*a = *b;
	*b = tmp;
}


void qsort(int* arr, int left,int right)
{
	if (left >= right)return;
	/*if (right - left > 5)
	{
		insertsort(arr, right - left);
	}
    else
	{*/
		/*int midi = mid(left, (left + right) / 2, right);
		Swap(&arr[midi], &arr[left]);
		int l = left, r = right;
		int keyi = left;
		int tmp = arr[keyi];
		while (l < r)
		{
			while (l < r&&arr[r] >= arr[keyi])
			{
				r--;
			}
			while (l < r&&arr[l] <= arr[keyi])
			{
				l++;
			}
			Swap(&arr[l], &arr[r]);
		}
		Swap(&arr[r], &arr[keyi]);
		qsort(arr, left, l - 1);
		qsort(arr, l + 1, right);*/
		int tmpi = left;
		int l = left, r = right;
		int tmp = arr[tmpi];
		while (l < r)
		{
			while (l < r&&arr[r] >= tmp)
			{
				r--;
			}
			arr[tmpi] = arr[r];
			tmpi = r;
			while (l < r&&arr[l] <= tmp)
			{
				l++;
			}
			arr[tmpi] = arr[l];
			tmpi = l;
		}
		arr[tmpi] = tmp;
		qsort(arr, left, tmpi - 1);
		qsort(arr, tmpi + 1, right);
	//}
}


int main()
{
	int arr[] = { 8,4,5,3,21,56,33,76,21,313 };
	int sz = sizeof(arr) / sizeof(arr[0]);
	//bsort(arr, sz);
	//insertsort(arr, sz);
	qsort(arr,0,sz- 1);
	for (int a = 0; a < sz; a++)
	{
		printf("%d ", arr[a]);
	}
	return 0;
}