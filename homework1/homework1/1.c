
#define _CRT_SECURE_NO_WARNINGS
#include<string.h>
#include<stdio.h>

	//{
	//	if (a % 3 == 0)
	//	{
	//		printf("%d ", a);
	//	}
	//}
	/*int a = 0;
	int b = 0;
	int c = 0;
	int swi = 0;
	scanf("%d%d%d", &a,&b,&c);
	again:
	if (b > a)
	{
		swi = a;
		a = b;
		b = swi;
	}
	else if (c > a)
	{
		swi = a;
		a = c;
		c = swi;
	}
	else if (c > b)
	{
		swi = b;
		b = c;
		c = swi;
	}

	if (a > b && b > c)
	{
		printf("%d %d %d", a, b, c);
	}
	else
	{
		goto again;
	}*/
	/*int a = 1;
	double c = 0.0;
	for (a = 1; a < 101; a++)
	{
		if (a % 2 == 0)
		{
			double b = (-1.0 / a);
			c += b;
		}
		else
		{
			double b = (1.0 / a);
			c += b;
		}

	}
	printf("%lf", c);*/
	/*int a = 0;
	for (a = 1000; a <= 2000; a++)
	{
		if (a % 4 == 0 && a % 100 != 0)
		{
			printf("%d ",a);
		}
		else if (a % 400 == 0)
		{
			printf("%d ",a);
		}

	/*}*//**/
	/*int arr[10] = {0,1,2,3,4,5,6,7,8,9};
	int a = 0;
	int b = 0;
	for (a = 0; a < 10; a++)
	{
		scanf("%d", &arr[a]);
	}
	for (b = 0; b < 10; b++)
	{
		if (arr[b] > arr[b + 1])
		{
			arr[b + 1] = arr[b];
		}
	}
	printf("%d", arr[10]);*/
#include <stdio.h>


		int  main()
	{
	//	int i = 0;
	//	double sum = 0.0;
	//	int flag = 1;
	//	for (i = 1; i <= 100; i++)
	//	{
	//		sum += flag * 1.0 / i;
	//		flag = -flag;
	//	}
	//	printf("%lf\n", sum);
////int a = 8;
////printf("%d %d %d", a);
			char arr[] = { "welcome to life" };
			int ch = (int)sizeof(arr) / (int)sizeof(arr[0]);
			int sz = strlen(arr);
			printf("%d %d", ch, sz);
		return 0;
	}
