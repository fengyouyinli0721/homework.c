#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//void FindSingle(int * arr, int* a, int* b)
//{
//	int c = 0;
//	int sum = 0;
//	for (c = 0; c < 10; c++)
//	{
//		sum ^= arr[c];
//	}
//	int d = 0;
//	int e = sum;
//	int g = d;
//	for (d = 0; d < 32; d++)
//	{
//		if ((e & (1 << d)) == 1)
//		{
//			g = d;
//			break;
//		}
//	}
//	int h = 0;
//
//	for (h = 0; h < 10; h++)
//	{
//		if ((arr[h] & (1 << g)) == 1)
//		{
//			*a ^= arr[h];
//		}
//		if ((arr[h] & (1 << g)) == 0)
//		{
//			*b ^= arr[h];
//		}
//	}
//}
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,1,2,3,4,6 };
//	int single1 = 0;
//	int single2 = 0;
//	FindSingle(arr, &single1, &single2);
//	printf("%d %d", single1, single2);
//	return 0;
//}
//int main()
//{
//	char killer = '0';
//	for (killer = 'a'; killer < 'e'; killer++)
//	{
//		if ((killer != 'a') + (killer == 'c') + (killer == 'd') + (killer != 'd') == 3)
//		{
//			printf("Killer is %c.\n", killer);
//			break;
//		}
//	}
//	return 0;
//}
//#include<string.h>
//int ABC(const void* arr1, const void* arr2)
//{
//	return strcmp(((char*)arr1),((char*)arr2));
//}
//int main()
//{
//	char arr1[10] = "abcdef";
//	char arr2[10] = "acdefg";
//	int c = ABC(arr1,arr2);
//	printf("%d", c);
//
//}
#include<stdlib.h>
#include<stdio.h>
#include<string.h>
//int Sort_Arr(const void* p1, const void* p2)
//{
//	return *((int*)p1) - *((int*)p2);
//}
//void Print(struct galgame* arr,int sz)
//{
//	int a = 0;
//	for (a = 0; a < sz; a++)
//	{
//		printf("%s ",(arr + a)->name);
//	}
//}
//int main()
//{
//	int arr[10] = { 4,5,6,3,2,5,4,3,9,8 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	qsort(arr,sz,sizeof(arr[0]),Sort_Arr);
//	Print_Arr(arr,sz);
//	return 0;
//}
//struct Galgame
//{
//	char name[20];
//	int score;
//};
////int Galgame_Sort(const void* p1, const void* p2)
////{
////	return (((struct Galgame*)p1)->score) - (((struct Galgame*)p2)->score);
////}
//int Galgame_Name(const void* p1, const void* p2)
//{
//	return strcmp(((struct Galgame*)p1)->name, ((struct Galgame*)p2)->name);
//}
//void Print(struct Galgame* arr, int sz)
//{
//	int a = 0;
//	for (a = 0; a < sz; a++)
//	{
//		printf("%s ", (arr + a)->name);
//	}
//}
//int main()
//{
//	struct Galgame Love[3] = { {"xinbai",10},{"tianlian",7},{"baoshi",8} };
//	int sz = sizeof(Love) / sizeof(Love[0]);
//	qsort(Love, sz, sizeof(Love[0]),Galgame_Name);
//	Print(Love,sz);
//	return 0;
//}
//int cmp_element(const void* p1, const void* p2)
//{
//	return *((int*)p1) - *((int*)p2);
//}
struct galgame
{
	char name[20];
	int age;
};
void swap(char* p1, char* p2,int count)
{
	char a = 0;
	for (a = 0; a < count; a++)
	{
		char b = *p2;
		*p2 = *p1;
		*p1 = b;
		p1++;
		p2++;
	}
}
void Subble_Sort(void* base, int sz, int winth, int (*pf)(const void*, const void*))
{
	int a = 0;
	for (a = 0; a < sz - 1; a++)
	{
		int b = 0;
		for (b = 0; b < sz - 1 - a; b++)
		{
			if (pf(((char*)base + b * winth), (((char*)base + (b + 1) * winth))) > 0)
			{
				swap(((char*)base + b * winth), (((char*)base + (b + 1) * winth)),winth);
			}
		}
	}
}
int cmp_name(const void*p1,const void*p2)
{
	return strcmp(((struct galgame*)p1)->name, ((struct galgame*)p2)->name);
}
void Print(struct galgame* arr, int sz)
{
	int a = 0;
	for (a = 0; a < sz; a++)
	{
		printf("%s ", (arr + a)->name);
	}
}
   int main()
{
	   struct galgame lover[3] = { {"yinli",12},{"xiaoliao",16},{"mea",14}};
	int sz = sizeof(lover) / sizeof(lover[0]);
	Subble_Sort(lover, sz, sizeof(lover[0]),cmp_name);
	Print(lover,sz);
	return 0;
}