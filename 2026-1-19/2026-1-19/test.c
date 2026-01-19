#define _CRT_SECURE_NO_WARNINGS
#include"heap.h"

int main()
{
	//Heap hp = { 0 };
	//HeapInit(&hp);
	//HeapPush(&hp,7);//´ó¶Ñ
	//HeapPush(&hp, 8);
	//HeapPush(&hp,13 ); 
	//HeapPush(&hp,10 );
	//HeapPush(&hp,12 );
	//HeapPush(&hp,6 );
	//HeapPush(&hp, 2);
	//HeapPush(&hp, 3);
	//for (int a = 1; a <= 8; a++)
	//{
	//	int top = HeapTop(&hp);
	//	HeapPop(&hp);
	//	printf("%d ", top);
	//}

	int arr[] = { 32,4546,57,6,7,68,6,5,34342,31,21,212 };
	//for (int a = 1; a < sizeof(arr)/sizeof(arr[0]); a++)
	//{
	//	AdjustUpsmall(arr, a);
	//}
	//int end = sizeof(arr) / sizeof(arr[0]) - 1;
	//while (end)
	//{
	//	Swap(&arr[0], &arr[end]);
	//	AdjustDownsmall(arr, end, 0);
	//	end--;
	//}
	//for (int a = 0; a < sizeof(arr) / sizeof(arr[0]); a++)
	//{
	//	printf("%d ", arr[a]);
	//}
	int sz = sizeof(arr) / sizeof(arr[0]);
	int father = (sz - 1 - 1) / 2;
	while (father--)
	{
		AdjustDownsmall(arr,sz,father);
	}
	int end = sizeof(arr) / sizeof(arr[0]) - 1;
	while (end)
	{
		Swap(&arr[0], &arr[end]);
		AdjustDownsmall(arr, end, 0);
		end--;
	}
	for (int a = 0; a < sizeof(arr) / sizeof(arr[0]); a++)
		{
			printf("%d ", arr[a]);
		}
	return 0;
}