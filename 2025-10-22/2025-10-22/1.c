#define _CRT_SECURE_NO_WARNINGS
//int main()
//{
//	int arr[2][5] = { 0 };
//	int* a = &arr;
//	return 0;
//}
#include<string.h>
#include<stdio.h>
#include<stdlib.h>
//struct galgame
//{
//	char name[20];
//	int score;
//};
//void Swap(char* p1, char* p2, int width)
//{
//	int a = 0;
//	for (a = 0; a < width; a++)
//	{
//		char b = *p2;
//		*p2 = *p1;
//		*p1 = b;
//	}
//}
//void MyQsort(void* arr, int sz, int width, int (*pf)(const void* p1, const void* p2))
//{
//	int a = 0;
//	for (a = 0; a < sz - 1; a++)
//	{
//		int b = 0;
//		for (b = 0; b < sz - 1 - a; b++)
//		{
//			if (pf((((char*)arr) + b * width), ((char*)arr) + b * (width + 1)) > 0)
//			{
//				Swap((((char*)arr) + b * width), ((char*)arr) + b * (width + 1),width);
//			}
//		}
//	}
//}
//int sort_galgame_name(const void* p1, const void* p2)
//{
//	return strcmp ((((struct galgame*)p1)->name), (((struct galgame*)p2)->name));
//}
//int main()
//{
//	struct galgame lover[3] = { {"xinbai",10},{"yinzzhishi",10},{"baoshi",8}};
//	int sz = sizeof(lover) / sizeof(lover[0]);
//	//qsort(lover, sz, sizeof(lover),sort_galgame_name);
//	MyQsort(lover, sz, sizeof(lover), sort_galgame_name);
//	int a = 0;
//	for (a = 0; a < sz; a++)
//	{
//		printf("%s ",lover[a].name);
//	}
//	printf("\n");
//	for (a = 0; a < sz; a++)
//	{
//		printf("%d ", lover[a].score);
//	}
//}
//int main()
//{
//	short a = 2;
//	int b = 8;
//	printf("%d ", sizeof(a = b + 2));
//	return 0;
//}
#include <stdio.h>
int main()
{
	char* c[] = { "ENTER","NEW","POINT","FIRST" };
	char** cp[] = { c + 3,c + 2,c + 1,c };
	char*** cpp = cp;
	printf("%s\n", **++cpp);
	printf("%s\n", *-- * ++cpp + 3);
	printf("%s\n", *cpp[-2] + 3);
	printf("%s\n", cpp[-1][-1] + 1);
	return 0;
}