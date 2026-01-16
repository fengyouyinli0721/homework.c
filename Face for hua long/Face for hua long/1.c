#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//#include<time.h>
//void Initation(int* arr, int count)
//{
//	int a = 0;
//	for (a = 0; a < count + 1; a++)
//	{
//		arr[a] = 1;
//	}
//	arr[0] = 0;
//}
//void SetPoint(int* arr2,int arr1,int count)
//{
//	int a = 0;
//	for (a = 1; a <= count; a++)
//	{
//		arr2 = &arr1;
//	}
//}
//void print(int arr2,int count)
//{
//	int a = 0;
//	for (a = 0; a < count; a++)
//	{
//		printf("%p\n", &arr2);
//	}
//}
//int main()
//{
//	srand((unsigned int)time(NULL));
//	int a = 0;
//	scanf("%d", &a);
//	int b = 0;
//	for (b = 0; b < a; b++)
//	{
//		//int substation = (rand() % 30 ) + 1;
//		int substation = 6;
//		//int road = (rand() % 30) +£±£»
//		int road = 8;
//		int flynode = 0;
//		scanf("%d", &flynode);
//		int arr1[35] = { 0 };
//		Initation(arr1, flynode);
//		int forsubstation = 0;
//		scanf("%d", &forsubstation);
//		int (*arr2)[35] = { 0 };
//		SetPoint(arr2,arr1, forsubstation);
//		print(arr2,forsubstation);
//		int g = 0;
//		for (g = 0; g < road; g++)
//		{
//			//PrintRoadTime()
//		}
//	}
//	return 0;
//}
//int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf(" %d%d", &a, &b);
//	if (a > b)
//	{
//		int c = 0;
//		c = b;
//		b = a;
//		a = c;
//	}
//	while(1)
//	{
//		if (b % a == 0)
//		{
//			printf("%d", a);
//			break;
//		}
//		int c = b % a;
//		b = a;
//		a = c;
//	}
//	return 0;
//}
//int main()
//{
//	int n = 0;
//	int a = 4;
//	int b = 2;
//	int count = 0;
//	scanf("%d%d%d", &n, &a, &b);
//	if (a > b)
//	{
//		while (n > a)
//		{
//			n -= (a - b);
//			count++;
//		}
//	}
//	printf("%d", count);
//	return 0;
//}
int main()
{
	/*
	int a = 0 % 10;
	printf("%d", a);*/
	unsigned int n = 0;
	scanf("%d", &n);
	int count = 0;
	printf("%d\n", n);
	while (n)
	{
		if (n % 2 == 1)
		{
			printf("%d ", n);
			count++;
		}
		printf("%d\n", n);
		n /= 2;
	}
	printf("%d %d", n,count);

	return 0;
}