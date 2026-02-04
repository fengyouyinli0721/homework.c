#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//{
//    int a = 0;
//    char arr[20][20] = { 0 };
//    scanf("%d", &a);
//    int b = 0;
//    for (b = 0; b < a; b++)
//    {
//        int c = 0;
//        for (c = 0; c < a; c++)
//        {
//            if (b == c)
//            {
//                arr[c][c] = '*';
//                printf("%c", arr[c][c]);
//            }
//            else if (a - b == a - c)
//            {
//                arr[a - b][a - b] = '*';
//                printf("%c", arr[a - b][a - b]);
//            }
//            printf(" ");
//        }
//    }
//    return 0;
//}
//int main()
//{
//	int a = 0;
//	scanf("%d", &a);
//	int b = 0;
//	for (b = 0; b < a; b++)
//	{
//		int c = 0;
//		for (c = 0; c < a; c++)
//		{
//			if (b == c)
//			{
//				printf("*");
//			}
//			else if (a - 1 - b == c)
//			{
//				printf("*");
//			}
//			else
//			{
//				printf(" ");
//			}
//		}
//		printf("\n");
//	}
//	return 0;
//}
//#include <stdio.h>
//
//int main()
//{
//    int a = 0;
//    int b = 0;
//    scanf("%d%d", &a, &b);
//    int arr1[10] = { 0 };
//    int arr2[10] = { 0 };
//    int arr3[20] = { 0 };
//    int c = 0;
//    for (c = 0; c < a; c++)
//    {
//        scanf("%d", &arr1[c]);
//    }
//    for (c = 0; c < b; c++)
//    {
//        scanf("%d", &arr2[c]);
//    }
//    int d = 0;
//    int e = 0;
//    int f = 0;
//    while (d < a + b && e < a && f < b)
//    {
//        if (arr1[e] < arr2[f])
//        {
//            arr3[d] = arr1[e];
//            d++;
//            e++;
//        }
//        else if (arr1[e] >= arr2[f])
//        {
//            arr3[d] = arr2[f];
//            f++;
//            d++;
//        }
//    }
//    int g = 0;
//    if (e == a)
//    {
//        for (g = d; g < a + b; g++)
//        {
//            arr3[g] = arr2[f];
//            f++;
//        }
//    }
//    if (f == b)
//    {
//        for (g = d; g < a + b; g++)
//        {
//            arr3[g] = arr1[e];
//            e++;
//        }
//    }
//    int h = 0;
//    for (h = 0; h < a + b; h++)
//    {
//        printf("%d ", arr3[h]);
//    }
//    return 0;
//}
//int main()
//{
//	int arr[10] = { 0 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	int a = 0;
//	for (a = 0; a < sz; a++)
//	{
//		scanf("%d", &arr[a]);
//	}
//	int b = 0;
//	for(a = 0;a < sz; a++)
//	{
//		b += arr[a];
//	}
//	a = sz;
//	float d = b / 10.0;
//	printf("%f", d);
//	return 0;
//}
//int main()
//{
//	int arr1[5] = { 0 };
//	int arr2[5] = { 0 };
//	int a = 0;
//	int sz = sizeof(arr1) / sizeof(arr1[0]);
//	for(a = 0;a < sz;a++)	
//	{
//		scanf("%d", &arr1[a]);
//	}
//	for (a = 0; a < sz; a++)
//	{
//		scanf("%d", &arr2[a]);
//	}
//	int arr3[5] = { 0 };
//	for (a = 0; a < sz; a++)
//	{
//		arr3[a] = arr1[a];
//	}
//	for (a = 0; a < sz; a++)
//	{
//		arr1[a] = arr2[a];
//	}
//	for (a = 0; a < sz; a++)
//	{
//		arr2[a] = arr3[a];
//	}
//	for (a = 0; a < sz; a++)
//	{
//		printf("%d ", arr1[a]);
//	}
//	printf("\n");
//	for (a = 0; a < sz; a++)
//	{
//		printf("%d ", arr2[a]);
//	}
//	return 0;
//}
//int Two_Find(int* arr, int Find, int Long)
//{
//	int left = 0;
//	int right = Long - 1;
//	while(left <= right)
//	{
//		int mid = left + (right - left) / 2;
//		if (Find > arr[right])
//		{
//			return -1;
//		}
//		if (arr[mid] > Find)
//		{
//			right = mid - 1;
//		}
//		else if (arr[mid] < Find)
//		{
//			left = mid + 1;
//		}
//		else
//		{
//			return mid;
//		}
//		
//	}
//}
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int sz = sizeof(arr) / sizeof(arr[1]);
//	int Find = 0;
//	scanf("%d", &Find);
//	int Key = Two_Find(arr,Find,sz);
//	if (Key == -1)
//	{
//		printf("Not find.");
//	}
//	else
//	{
//		printf("%d", Key);
//	}
//	return 0;
//}
//int main()
//{
//	int a = 0;
//	int arr[1000] = { 0 };
//	scanf("%d", &a);
//	int b = 0;
//	int c = 1;
//	for (b = 0; b < a; b++)
//	{
//		arr[b] = c;
//		c++;
//	}
//	for (b = 0; b < a; b++)
//	{
//		int c = 0;
//		for (c = 0; c <= b; c++)
//		{
//			printf("%d * %d = %d ", arr[b], arr[c], arr[b] * arr[c]);
//		}
//		printf("\n");
//	}
//	return 0;
//}
//int Is_Leap_Year(int guess)
//{
//	if (guess % 4 == 0 && guess % 100 != 0)
//	{
//		return 1;
//	}
//	else if (guess % 400 == 0)
//	{
//		return 1;
//	}
//	else
//	{
//		return -1;
//	}
//}
//int main()
//{
//	int guess = 0;
//	scanf("%d", &guess);
//	int key = Is_Leap_Year(guess);
//	if (key == 1)
//	{
//		printf("It is leap year.\n");
//	}
//	else
//	{
//		printf("It is not leap year.\n");
//	}
//	return 0;
//}
//int is_prime(int a)
//{
//	int b = 0;
//	for (b = 2; b < a; b++)
//	{
//		if (a % b == 0)
//		{
//			return -1;
//		}
//	}
//	return a;
//}
//int main()
//{
//	int a = 0;
//	scanf("%d", &a);
//	int d = is_prime(a);
//	if (d == -1)
//	{
//		printf("This is not prime");
//	}
//	else
//	{
//		printf("%d ", d);
//	}
//	return 0;
//}
//v/*oid inti(int* arr,int sz)
//{
//	int a = 0;
//	for (a = 0; a < sz; a++)
//	{
//		arr[a] = 0;
//	}
//}
//void Set_Arr(int* arr, int sz)
//{
//	int a = 0;
//	for (a = 0; a < sz; a++)
//	{
//		scanf("%d", &arr[a]);
//	}
//}
//void Print(int arr[10],int sz)
//{
//	int a = 0;
//	for (a = 0; a < sz; a++)
//	{
//		printf("%d ", arr[a]);
//	}
//	printf("\n");
//}
//void reverse(int* arr, int sz)
//{
//	int left = 0;
//	int right = sz - 1;
//	int c = 0;
//	while (left <= right)
//	{
//		c = arr[left];
//		arr[left] = arr[right];
//		arr[right] = c;
//		left++;
//		right--;
//	}
//}
//int main()
//{
//	int arr[5] = { 1 };
//	int sz = sizeof(arr) / sizeof(arr[1]);
//	inti(arr,sz);
//	Set_Arr(arr, sz);
//	Print(arr,sz);
//	reverse(arr, sz);
//	Print(arr, sz);
//	return 0;
//}*/
void test()

{

static int a = 0;

a++;

printf("%d",a);

}

int main()
{

	int a = 0;

	for (a = 0; a < 5; a++)

	{

		test();

	}
	return 0;
}