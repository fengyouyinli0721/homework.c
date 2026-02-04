#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<math.h>
//int main()
//{
//	int a = 0;
//	printf("Please input you money.\n");
//	scanf("%d",&a);
//	int coke = 0;
//	int notcoke = 0;
//	int b = 0;
//	for (b = 1; b <= a; b++)
//	{
//		coke++;
//		notcoke++;
//		if (notcoke == 2)
//		{
//			notcoke = 0;
//			coke++;
//			notcoke++;
//		}
//	}
//	printf("You can have %d coke.\n",coke);
//	return 0;
//}
//void SetMidChar(char arr[14], int a,char set)
//{
//	int b = 7;
//	int c = 0;
//	int d = 0;
//	for (d = 0; d < 14; d++)
//	{
//		arr[d] = ' ';
//	}
//	for (c = 0; c < a; c++)
//	{
//		arr[b + c] = set;
//		arr[b - c] = set;
//	}
//}
//void PrintArr(char arr[14])
//{
//	int a = 1;
//	for (a = 1; a < 14; a++)
//	{
//		printf("%c", arr[a]);
//	}
//	printf("\n");
//}
//void PrintLiXing(char arr[14])
//{
//	SetMidChar(arr, 1, '*');
//	PrintArr(arr);
//	SetMidChar(arr, 2, '*');
//	PrintArr(arr);
//	SetMidChar(arr, 3, '*');
//	PrintArr(arr);
//	SetMidChar(arr, 4, '*');
//	PrintArr(arr);
//	SetMidChar(arr, 5, '*');
//	PrintArr(arr);
//	SetMidChar(arr, 6, '*');
//	PrintArr(arr);
//	SetMidChar(arr, 7, '*');
//	PrintArr(arr);
//	SetMidChar(arr, 6, '*');
//	PrintArr(arr);
//	SetMidChar(arr, 5, '*');
//	PrintArr(arr);
//	SetMidChar(arr, 4, '*');
//	PrintArr(arr);
//	SetMidChar(arr, 3, '*');
//	PrintArr(arr);
//	SetMidChar(arr, 2, '*');
//	PrintArr(arr);
//	SetMidChar(arr, 1, '*');
//	PrintArr(arr);
//}
//int main()
//{
//	char arr[14] = { ' ',' ',' ',' ' ,' ' ,' ' ,' ' ,' ' ,' ' ,' ' ,' ' ,' ' ,' ' ,' ' };
//	PrintLiXing(arr);
//	return 0;
//}
//int FindNumber(int a)
//{
//	int b = 0;
//	while (1)
//	{
//		if (a / 10 != 0)
//		{
//			a /= 10;
//			b++;
//		}
//		else
//		{
//			b++;
//			break;
//		}
//	}
//	return b;
//}
//int SeekValue(int num, int count)
//{
//	int a = 0;
//	int b = num;
//	int c = 0;
//	int d = 0;
//	int e = 0;
//	int sum = 0;
//	for (a = 1; a <= count; a++)
//	{
//		c = b % 10;
//		b /= 10;
//		e = (int)pow(c, count);
//		sum += e;
//	}
//	return sum;
//}
//
//int main()
//{
//	int a = 0;
//	for (a = 0; a <= 100000; a++)
//	{
//		int b = FindNumber(a);
//		int c = SeekValue(a, b);
//		if (a == c)
//		{
//			printf("%d ", a);
//		}
//	}
//	return 0;
//}
//int CalCount(int input)
//{
//	int a = 0;
//	while (1)
//	{
//		if (input / 10 != 0)
//		{
//			a++;
//			input /= 10;
//		}
//		else 
//		{
//			a++;
//			break;
//		}
//	}
//	return a;
//}
//int HaveNum(int input, int Num)
//{
//	int c = Num;
//	int d = 0;
//	int e = input;
//	int sum = 0;
//	for (d = 0; d <= Num; d++)
//	{
//		if (d == 0)
//		{
//			e = e;
//		}
//		else
//		{
//			e = input * pow(10,d);
//		}
//		sum += e;
//	}
//	return sum;
//}
//int main()
//{
//	int input = 0;
//	scanf("%d", &input);
//	int num = CalCount(input);
//	int b = 1;
//	int c = 0;
//	for (b = 0; b < num; b++)
//	{
//		c = HaveNum(input, b);
//		c += c;
//	}
//	printf("%d ", c);
//	return 0;
//}
//int CreateCount(int put, int count)
//{
//	int c = 0;
//	int new = 0;
//	int all = 0;
//	int r = 0;
//	int e = 0;
//	int sum = 0;
//	for (c = 1; c <= count; c++)
//	{
//		if (c == 1)
//		{
//			new = put;
//			sum += new;
//		}
//		else
//		{
//			sum = put;
//			for (r = 1; r <= c; r++)
//			{
//				if (r == 1)
//				{
//					e = put;
//					all += e;
//				}
//				else
//				{
//					e = put * (10 * (r - 1));
//					all += e;
//				}
//				sum += all;
//			}
//		}
//	}
//	return sum;
//}
int CreateCount(int put, int count)
{
	int a = 0;
	int sum = 0;
	for (a = 1; a <= count; a++)
	{
		if (a == 1)
		{
			sum = put;
		}
		else
		{
			int b = 0;
			int all = 0;
			int c = 0;
			for (b = 1; b <= a; b++)
			{
				if (b == 1)
				{
					all = put;
				}
				else
				{
					c = put * (int)pow(10,b - 1);
					all += c;
				}
			}
			sum += all;
		}
	}
	return sum;
}
int main()
{
	int n = 0;
	scanf("%d", &n);
	int sum = CreateCount(n, 5);
	printf("%d", sum);
	return 0;
}