#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//int main()
//{
//	int arr[1000] = { 0 };
//	int a = 0;
//	scanf("%d", &a);
//	{
//		int b = 0;
//		for (b = 0; b < a; b++)
//		{
//			scanf("%d", &arr[b]);
//		}
//		int c = 0;
//		for (c = 0; c < a; c++)
//		{
//			int d = 0;
//			int count = 0;
//			d = arr[c];
//			int e = 0;
//			for (e = 0; e < a; e++)
//			{
//				int f = arr[e];
//				if (d == arr[e])
//				{
//					count++;
//				}
//			}
//			if (count == 1)
//			{
//				printf("Single is %d\n", arr[c]);
//			}
//		}
//	}
//	return 0;
//}
int main()
{
	int a = 0;
	scanf("%d", &a);
	int b = 0;
	int c = 0;
	int i = 32;
	while (i)
	{
		if (a == 0)
		{
			c++;
		}
		if (a % 2 == 1)
		{
			b++;
			a >>= 1;
		}
		if (a % 2 == 0)
		{
			c++;
			a >>= 1;
		}
		i--;
	}
	int g = 0;
	int u = 0;
	while (g < b)
	{
		g++;
		printf("1 ");
	}
	printf("\n");
	for (u = 0; u < c; u++)
	{
		printf("0 ");
	}
	return 0;
}
