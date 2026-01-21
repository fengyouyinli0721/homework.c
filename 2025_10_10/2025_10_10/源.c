
#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//
//int main()
//{
//	int a = 1;
//	int b = 1;
//	int sum = 0;
//	for (a = 1; a <= 10; a++)
//	{
//		b *= a;
//		sum += b;
//	}
//	printf(" %d ", sum);
//	return 0;
//}
void Show(int arr[10])
{
	printf("%d ",arr[1]);
}
int main()
{
	int arr[10][10] = {1};
	int a = 0;
	for (a = 0; a < 10; a++)
	{
		arr[a][a] = 0;
	}
	Show(arr[10][10]);
	return 0;
}