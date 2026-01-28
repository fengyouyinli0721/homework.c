#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>
//void SwicthStr(char* arr, int length, int count)
//{
//	int a = 0;
//	int b = count;
//	int c = 0;
//	for (a = 0; a < b; a++)
//	{
//		char d = arr[0];
//		for (c = 0; c < length - 1; c++)
//		{
//			arr[c] = arr[c + 1];
//		}
//		arr[length - 1] = d;
//	}
//}
//int main()
//{
//	int a = 0;
//	char arr[100000] = { 0 };
//	fgets(arr,sizeof(arr),stdin);
//	int c = 0;
//	int ch = strlen(arr) - 1;
//	printf("Please input you the number of switch.\n");
//	scanf("%d",&c);
//	if (c <= ch)
//	{
//		SwicthStr(arr, ch, c);
//	}
//	int d = 0;
//	for (d = 0; d < ch; d++)
//	{
//		printf("%c", arr[d]);
//	}
//	return 0;
//}
//int my_strlen(char* arr)
//{
//	char* p = arr;
//	int count = 0;
//	while (1)
//	{
//		if (*p != '\0')
//		{
//			count++;
//			p++;
//		}
//		else
//		{
//			count++;
//			break;
//		}
//	}
//	return count;
//}
//int main()
//{
//	char arr[1000] = { 0 };
//	fgets(arr, sizeof(arr), stdin);
//	int ch = my_strlen(arr) - 1;
//	printf("%d", ch);
//	return 0;
//}
//void ChangeNumber(int* arr, int count)
//{
//	int arr2[10] = { 0 };
//	int b = 0;
//	for (b = 0; b < count; b++)
//	{
//		arr2[b] = arr[b];
//	}
//	int c = 0;
//	int r = 0;
//	for (c = 0; c < count; c++)
//	{
//		if (arr2[c] % 2 == 1)
//		{
//			arr[r] = arr2[c];
//			r++;
// 		}
//	}
//	for (c = 0; c < count; c++)
//	{
//		if (arr2[c] % 2 == 0)
//		{
//			arr[r] = arr2[c];
//			r++;
//		}
//	}
//}
//int main()
//{
//	int arr[10] = { 0 };
//	int g = 0;
//	for (g = 0; g < 10; g++)
//	{
//	    scanf("%d ", &arr[g]);
//	}
//	int ch = sizeof(arr)/sizeof(arr[0]);
//	ChangeNumber(arr, ch);
//	for (g = 0; g < ch; g++)
//	{
//		printf("%d ", arr[g]);
//	}
//	return 0;
//}
//int main()
//{
//	int a = 0x11223344;
//	short* b = &a;
//	*b = 0x1111;
//	printf("%0x", a);
//}
//int main()
//{
//    long int a = 0x55667788;
//	int* b = &a;
//	*b = 0x2;
//	printf("%0x", a);
//	return 0;
//}
//#define NDEBUG
//#include<assert.h>
//void Sweap(int* a, int* b)
//{
//	int tmp = *a;
//	*a = *b;
//	*b = tmp;
//}
//int main()
//{
//	int a = 10;
//	int b = 20;
//	Sweap(&a, &b);
//	printf("%d %d", a, b);
//	return 0;
//}
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int * [10] p = &arr;
//	printf("%d", *arr);
//	return 0;
//}
//int main()
//{
//	int a = 0;
//	int b = 0;
//	const int* p = &a;
//	p = &b;
//	return 0;
//}
//void Print(int* arr,int sz)
//{
//	int a = 0;
//	for (a = 0; a < sz; a++)
//	{
//		printf("%d ", *(arr + a));
//	}
//}
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int sz = sizeof(arr) / sizeof(arr[1]);
//	Print(arr,sz);
//	return 0;
//}
//void SubbolSort(int* arr, int sz)
//{
//	int a = 0;
//	for (a = 0; a < sz - 1; a++)
//	{
//		int b = 0; 
//		int flag = 1;
//		for (b = 0; b < sz - 1 - a; b++)
//		{
//			if (arr[b] > arr[b + 1])
//			{
//				int tmp = arr[b + 1];
//				arr[b + 1] = arr[b];
//				arr[b] = tmp;
//				flag = 0;
//			}
//		}
//		if (flag == 1)
//		{
//			break;
//		}
//	}
//}
//void Print(int* arr, int sz)
//{
//	int a = 0;
//	for (a = 0; a < sz; a++)
//	{
//		printf("%d ", arr[a]);
//	}
//}
//int main()
//{
//	int arr[10] = { 432532,341343,6563,2314,665635,43432423,2421,4,53,45 };
//	int sz = sizeof(arr) / sizeof(arr[1]);
//	SubbolSort(arr, sz);
//	Print(arr, sz);
//	return 0;
//}
//int WhetherSweap(const char* str1, const char* str2,int leng)
//{
//	int a = 0;
//	char *c = str1 + (leng - 1);
//	char* d = str2 + (leng - 1);
//	int b = 0;
//	int num = leng;
//	while (num)
//	{
//		int count = 0;
//		for (a = 0; a < leng; a++)
//		{
//			if (*(c - a) == *(d - a - b))
//			{
//				count++;
//			}
//			if (count == leng)
//			{
//				return 0;
//			}
//		}
//     	for (a = 0; a < b; a++)
//		{
//			if (*(str1 + a) == *(str2 + a + (leng - b)))
//			{
//				count++;
//			}
//			if (count == leng)
//			{
//				return 1;
//			}
//		}
//		b++;
//		num--;
//	}
//	return 0;
//}
//int main()
//{
//	char *str1 = "abcdefg";
//	char *str2 = "defgabc";
//	int b = strlen(str1);
//	int c = 0;
//	int a = WhetherSweap(str1, str2,b);
//	printf("%d", a);
//	return 0;
//}
int FindNumber(int arr[][6], int line, int row, int find)
{
	int a = 0;
	for (a = 0; a < line; a++)
	{
		int b = 0;
		for(b = 0;b < row ; b++)
		{
			if (arr[a][b] == find)
			{
				return 1;
			}
		}
	}
	return 0;
}
int main()
{
	int arr[5][6] = { 0 };
	int sz = sizeof(arr) / sizeof(arr[0]);
	int a = 0;
	int c = 1;
	int e = 0;
	for (a = 0; a < 5; a++)
	{
		int b = 0;
		e = c;
		for (b = 0; b < 6; b++)
		{
			arr[a][b] = e;
			e++;
		}
		c++;
	}
	int find = 0;
	printf("Input the number you want to find.\n");
	scanf("%d", &find);
	int key = FindNumber(arr, 5,6,find);
	if (key == 1)
	{
		printf("Find!\n");
	}
	else
	{
		printf("Not Find.\n");
	}
	return 0;
}