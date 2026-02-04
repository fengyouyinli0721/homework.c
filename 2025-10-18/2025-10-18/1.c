#define _CRT_SECURE_NO_WARNINGS
#include<stdlib.h>
#include<stdio.h>
//void GetOpposite(int* element, int* killer, int* flag,int position)
//{
//	if (position == 0 && killer == element)
//	{
//		*flag = 0;
//	}
//	if (position == 1 && killer == element + 1)
//	{
//		*flag = 0;
//	}
//	if (position == 2 && killer == element + 1)
//	{
//		*flag = 0;
//	}
//	if (position == 3 && killer != element)
//	{
//		*flag = 0;
//	}
//}
//GetSame(int* element, int* killer, int* flag, int position)
//{
//	if (position == 0 && killer == element)
//	{
//		*flag = 0;
//	}
//	if (position == 1 && killer != element + 1)
//	{
//		*flag = 0;
//	}
//	if (position == 2 && killer != element + 2)
//	{
//		*flag = 0;
//	}
//	if (position == 3 && killer == element)
//	{
//		*flag = 0;
//	}
//}
//void SetKillerfalse(int* element, int** killer, int* flag, int position)
//{
//	if (position == 0 && *killer == NULL)
//	{
//		*killer = element;
//	}
//	if (position == 1)
//	{
//		if (*killer == element + 1)
//		{
//			*killer = NULL;
//		}
//	}
//	if (position == 2)
//	{
//		if (*killer == element + 1)
//		{
//			*killer = NULL;
//		}
//	}
//	if (position == 3 && *killer == NULL)
//	{
//		*killer = element;
//	}
//}
//void SetKillTrue(int* element, int** killer, int* flag, int position)
//{
//	if (position == 0 && *killer == element)
//	{
//		*killer = NULL;
//	}
//	if (position == 1)
//	{
//		if (*killer == NULL)
//		{
//			*killer = element + 1;
//		}
//		else
//		{
//			*flag = 0;
//		}
//	}
//	if (position == 2)
//	{
//		if (*killer == NULL)
//		{
//			*killer = element + 1;
//		}
//		else
//		{
//			*flag = 0;
//		}
//	}
//	if (position == 3)
//	{
//		if (*killer == element)
//		{
//			*killer = NULL;
//		}
//	}
//}
//
//int main()
//{
//	int arr[4] = { 1,1,1,1 };
//	int e = 0;
//	int store = 0;
//	for (e = 0; e < 4; e++)
//	{
//		int g = 0;
//		for (g = 0; g < 4; g++)
//		{
//			arr[g] = 1;
//		}
//		int* killer = NULL;
//		int flag = 1;
//		int f = 0;
//		arr[e] = 0;
//		for (f = 0; f < 4; f++)
//		{
//			if (arr[f] == 0)
//			{
//				SetKillerfalse(&arr[f], &killer, &flag, f);
//			}
//			if(arr[f] == 1)
//			{
//				SetKillTrue(&arr[f], &killer, &flag, f);
//			}
//			if (flag == 0)
//			{
//				break;
//			}
//		}
//		if (flag == 1)
//		{
//			store = e;
//			break;
//		}
//	}
//	printf("%d", store);
//	return 0;
//}
//void CreatNewLeng(int* arr1, int* arr2, int* arr3, int count)
//{
//	arr3[0] = arr1[0];
//	arr3[count - 1] = arr1[0];
//	int b = 1;
//	for (b = 1; b <= count - 2; b++)
//	{
//		arr3[b] = (arr2[b - 1] + arr2[b]);
//	}
//}
//void Print(int* arr, int a)
//{
//	int b = 0;
//	for (b = 0; b < a; b++)
//	{
//		printf("%d ", arr[b]);
//	}
//}
//void SweapArr(int* arr1, int* arr2, int* arr3, int a)
//{
//	int b = 0;
//	for (b = 0; b < a - 1; b++)
//	{
//		arr1[b] = arr2[b];
//	}
//	for (b = 0; b < a; b++)
//	{
//		arr2[b] = arr3[b];
//	}
//}
//int main()
//{
//	int arr1[10000] = { 0 };
//	int arr2[10000] = { 0 };
//	int arr3[10000] = { 0 };
//	arr1[0] = 1;
//	arr2[0] = 1;
//	arr2[1] = 1;
//	printf("%d\n", arr1[0]);
//	printf("%d %d\n", arr2[0], arr2[1]);
//	int a = 3;
//	int b = 10;
//	do
//	{
//		CreatNewLeng(arr1, arr2, arr3, a);
//		SweapArr(arr1, arr2, arr3,a);
//		Print(arr3, a);
//		printf("\n");
//		a++;
//	} while (b--);
//	return 0;
//}
//int main()
//{
//	int arr[10] = { 0 };
//	printf("%p\n", &arr);
//	printf("%p\n", &arr[0]);
//	printf("%p\n", &arr + 1);
//	printf("%p\n", &arr[0] + 1);
//	return 0;
//}
//int GetLong(int arr[10])
//{
//	printf("%zd", sizeof(arr));
//}
//int main()
//{
//	int arr[10] = { 0 };
//	printf("%zd\n", sizeof(arr));
//	GetLong(arr[10]);
//	return 0;
//}
////v/*oid BubbleSort(int* arr, int sz)
//{
//	int a = 0;
//	for (a = 0; a < sz - 1; a++)
//	{
//		int i = 0;
//		int flag = 1;
//		for (i = 0; i < sz - 1 - a; i++)
//		{
//			if (arr[i] > arr[i + 1])
//			{
//				int b = arr[i + 1];
//				arr[i + 1] = arr[i];
//				arr[i] = b;
//				flag = 0;
//			}
//		}
//		if (flag == 1)
//		{
//			break;
//		}
//	}
//}
//int main()
//{
//	int arr[10] = { 1,3,5,7,9,2,4,6,8,10 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	BubbleSort(arr,sz);
//	int a = 0;
//	for (a = 0; a < sz; a++)
//	{
//		printf("%d ", arr[a]);
//	}
//}*/
//int main()
//{
//	int a = 1000;
//	printf("%p", a);
//	return 0;
//}
int main()
{
	int arr1[5] = { 1,2,3,4,5 };
	int arr2[5] = { 2,3,4,5,6 };
	int arr3[5] = { 3,4,5,6,7 };
	int* p[3] = { arr1,arr2,arr3 };
	int a = 0;
	for (a = 0; a < 3; a++)
	{
		int b = 0;
		for (b = 0; b < 5; b++)
		{
			printf("%d ", *(*(p + a) + b));
		}
		printf("\n");
	}
	return 0;
}