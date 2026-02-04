#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<windows.h>
#include"add.h"
//printf 质数
//int main()
//{
//	int a = 0;
//	for (a = 100; a <= 200; a++)
//	{
//		int b = 0;
//		for (b = 2; b < a - 1; b++)
//		{
//			if (a % b == 0)
//			{
//				goto last;
//			}
//
//		}
//		printf("%d ", a);
//	last:;
//	}
// guess digital
//int ch = 0;
//void menu()
//{
//	printf("*****************\n");
//	printf("*****1.play******\n");
//	printf("*****0.exit******\n"); 
//	printf("*****************\n");
//	printf("*****************\n");
//}
//void Game()
//{
//	int b = 0;
//	b = rand() % (100 - 0 + 1);
//	int c = 0;
//	int d = 5;
//	do
//	{
//		printf("Now you have %d chances to guess th number\n", d);
//		scanf("%d", &c);
//		if (b > c)
//		{
//			printf("Guess smaller.\n");
//			d--;
//		}
//		else if (b < c)
//		{
//			printf("Guess bigger.\n");
//			d--;
//		}
//		else
//		{
//			printf("Congratulation,you guess correct.\n");
//		}
//	} while (d);
//	printf("It is very sorry that you loss the game.\n");
//}
//int main()
//{
//	srand((unsigned int)time(NULL));
//	system("title guess digital");
//	int a = 0;
//	do
//	{
//		menu();
//		printf("Input a number and guess ture number .Then you win.");
//        scanf("%d", &a);
//		switch (a)
//		{
//		case 1:
//		{
//			system("cls");
//			printf("Game Start.");
//			system("pause");
//			system("cls");
//			Game();
//			break;
//		}
//		case 0:
//		{
//			printf("You exit the game,Game stop.");
//			break;
//		}
//		default:
//		{
//			printf("Input error,please input a true number.");
//		}
//		}
//	} while (a);
//	return 0;
//}
//void menu()
//{
//	printf("*********************\n");
//	printf("please input a number\n");
//    printf("********1.play*******\n");
//    printf("********0.exit*******\n");
//    printf("*********************\n");
//}
//void Game()
//{ 
//	int guess = rand() % (100 - 0 + 1);
//	int b = 0;
//	int count = 5;
//	while (count)
//	{
//	    printf("Now you have %d time to guess the number.\n",count);
//		scanf("%d", &b);
//		if (guess > b)
//		{
//			printf("Guess small.\n");
//			count--;
//		}
//		else if(guess < b)
//		{
//			printf("Guess bigger.\n");
//			count--;
//		}
//		else
//		{
//			printf("Congratulation,you guess correctly.");
//			break;
//		}
//		if (count == 0)
//		{
//			printf("You fail.\n");
//			printf("Now choose 1 or 0 to decide last Game status\n");
//			break;
//		}
//	}
//}
//int main()
//{
//	srand((unsigned int)time(NULL));
//	menu();
//	int a = 0;
//	do
//	{
//		scanf("%d", &a);
//		switch (a)
//		{
//		case 1:
//			system("cls");
//			Game();
//			break;
//		case 0:
//			printf("You exit the game . Game over.\n");
//			break;
//		default:
//			printf("Please input a correct number.\n");
//			break;
//		}
//	} while (a);
//	return 0;
//}
//int main()
//{
//	int a = 1;
//	for (a = 1; a < 10; a++)
//	{
//		int b = 0;
//		for (b = 1; b <= a; b++)
//		{
//			printf("%d * %d = %d ",b,a, a * b);
//		}
//		printf("\n");
//	}
//	return 0;
//}
//i/*nt e = 0;
////int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf("%d%d", &a,&b);
//	int d = 1;
//	while (d)
//	{
//		if (a > b)
//		{
//			int c = 0;
//			c = b;
//			b = a;
//			a = c;
//		}
//		int c = a;
//		a = b % a;
//		if (a == 0)
//		{
//			printf("%d", c);
//			break;
//		}
//		else
//		{
//			a = c % a;
//			b = c;
//		}
//	}
//	return 0;
//}*/
//int main()
//{
//	/*int a = 0;
//	for (a = 101; a < 199; a += 2)
//	{
//		int b = 1;
//		int flag = 1;
//		for (b = 2; b < a; b++)
//		{
//			if (a % b == 0)
//			{
//				flag = 0;
//				break;
//			}
//		}
//		if (flag == 1)
//		{
//			printf("%d ", a);
//		}
//	}
//	return 0;
//	*/
//	int a = 0;
//	char arr[4] = { 0 };
//	return 0;
//}
//int main()
//{
//	char arr1[] = { "Welcome to galgame,Ciallo." };
//	char arr2[] = { "**************************" };
//	int right = strlen(arr1) - 1;
//	int left = 0;
//	int a = 0;
//	printf("%s\n", arr2);
//	while (left <= right)
//	{
//		arr2[left] = arr1[left];
//		arr2[right] = arr1[right];
//		left++;
//		right--;
//		Sleep(500);
//		printf("%s\n", arr2);
//	}
//	return 0;
//}
//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10};
//	int find = 8;
//	int left = 0;
//	int right = sizeof(arr)/sizeof(arr[0]) - 1;
//	int gal = 0;
//	int mid = 0;
//	while (left <= right)
//	{
//		mid = left + (right - left) / 2;
//		if (arr[mid] == find)
//		{
//			gal = 1;
//			break;
//		}
//		else if (arr[mid] < find)
//		{
//			left = mid + 1;
//		}
//		else 
//		{
//			right = mid - 1;
//		}
//	}
//	if (gal == 1)
//	{
//		printf("%d", mid);
//	}
//	return 0;
//}
////arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int key = 7;
//	scanf("%d", &key);
//	int left = 0;
//	int right = sizeof(arr) / sizeof(arr[0]) - 1;
//	while (left <= right)
//	{
//		int mid = left + (right - left) / 2;
//		if (key > arr[right])
//		{int main()
////{
////    /*int 
//			printf("error\n");
//			break;
//		}
//		if (arr[mid] < key)
//		{
//			left = mid + 1;
//		}
//		else if (arr[mid] > key)
//		{
//			right = mid - 1;
//		}
//		else
//		{
//			printf("The 下标 is %d",mid);
//			break;
//		}
//	}*/
//	/*int arr[10] = { 0 };
//	set_arr();
//	return 0;
//}*/
//void set_arr(int arr[10], int sz)
//{
//	int a = 0;
//	for (a = 0; a < sz; a++)
//	{
//		arr[a] = 6;
//	}
//}
//int main()
//{
//	int arr1[10] = { 1 };
//	int sz = sizeof(arr1) / sizeof(arr1[0]);
//	set_arr(arr1,sz);
//	int i = 0;
//	for (i = 0; i < 10; i++)
//	{
//		printf("%d ", arr1[i]);
//	}
//	return 0;
//}
//int main()
//{
//	int a = 20;
//	int b = 40;
//	int c = add(a, b);
//	printf("%d\n", c);
//	c = mul(a, b);
//	printf("%d\n", c);
//	return 0;
//}
//void  Love(int * i)
//{
//	int i = 0;
//	i++;
//	printf("%d ", *i);
//}
//int main()
//	{
//	int i = 0;
//	for (i = 0; i < 5; i++)
//	{
//		Love(&i);
//	}
//	return 0;
//	}
int main()
{
	love();
	return 0;
}