#define _CRT_SECURE_NO_WARNINGS
//#define PTR_T int *
//typedef int* ptr_t;
////int main()
////{
////	/*int a = 0;
////	*(int *)a;
////	return 0;*/
////
////}
//int main()
//{
//	PTR_T p1, p2;
//	ptr_t p3, p4;
//	int a = 0;
//	p1 = &a;
//	p2 = &a;
//	p3 = &a;
//	p4 = &a;
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int arr1[5] = { 1,2,3,4,5, };
//	int arr2[5] = { 2,3,4,5,6 };
//	int arr3[5] = { 3,4,5,6,7 };
//	int (*parr[3])[5] = { &arr1,&arr2,&arr3 };
//	int a = 0;
//	for (a = 0; a < 3; a++)
//	{
//		int b = 0;
//		for (b = 0; b < 5; b++)
//		{
//			printf("%d ", *(*(*(parr + a)) + b));
//		}//find every row address 
//		//and 解引用 to find 
//		//first element address
//		//and 解引用 to every element.
//		printf("\n");
//	}
//	return 0;
//}
////int Add(int a, int b)
////{
////	return a + b;
////}
////int main()
////{
//	int (*pf)(int, int) = Add;
//	int c = pf(3, 5);
//	printf("%d", c);
//	return 0;
//}
//int Add(int x, int y)
//{
//	return x + y;
//}
//int Sub(int x, int y)
//{
//	return x - y;
//}
//int Mul(int x, int y)
//{
//	return x * y;
//}
//int Div(int x, int y)
//{
//	return x / y;
//}
//void menu()
//{
//	printf("*******************\n");
//	printf("***1.add  2.sub****\n");
//	printf("***3.mul  4.div****\n");
//	printf("******0.exit*******\n");
//	printf("*******************\n");
//}
//int main()
//{
//	int(*pfarr[5])(int ,int) = {0,Add,Sub,Mul,Div};
//	int input = 0;
//	menu();
//	do
//	{
//		printf("Please input the number.\n");
//		scanf("%d", &input);
//		if (input == 0)
//		{
//			break;
//		}
//		int b = 0;
//		int c = 0;
//		printf("please input two numbers to calculate.\n");
//		scanf("%d %d", &b, &c);
//		int d = pfarr[input](b, c);
//		printf("%d\n", d);
//	} while (input);
//	printf("You exit the game.\n");
//	return 0;
//}
//Findsingle(int* arr, int sz)
//{
//	int arr1[10] = { 0 };
//	int c = 0;
//	for (c = 0; c < sz; c++)
//	{
//		arr1[c] = arr[c];
//	}
//	int a = 0;
//	for (a = 0; a < sz; a++)
//	{
//		int count = 1;
//		int b = 0;
//		int d = arr[a];
//		for (b = a + 1; b < sz; b++)
//		{
//			if (arr1[a] == arr1[b])
//			{
//				arr1[b] = ' ';
//				count++;
//			}
//		}
//		if (count == 1 && arr1[a] != ' ')
//		{
//			printf("%d ", arr[a]);
//		}
//	}
//}
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,89,2,70,4,5 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	Findsingle(arr, sz);
//	return 0;
////}
//int main()
//{
//	int a = 85;
//	int b = 1;
//	a |= (b << 7);
//	printf("%d", a);
//	return 0;
//}
//int main()
//{
//	char* p = "abcdef";
//	printf("%s", p);
//	return 0;
//}
//int main()
//{
//	char str1[7] = "abcdef";
//	char str2[7] = "abcdef";
//	char* str3 = "abcdef";
//	char* str4 = "abcdef";
//	if (str1 == str2)
//	{
//		printf("str1 == str2.\n");
//	}
//	else
//	{
//		printf("str1 != str2.\n");
//	}
//	if (str3 == str4)
//	{
//		printf("str3 == str4.\n");
//	}
//	else
//	{
//		printf("str3 != str4.\n");
//	}
//	return 0;
//}
//void Print(int (*arr)[5])//Also is int arr[][5] but pointer
//{                        //is the real form.
//	int a = 0;
//	for (a = 0; a < 3; a++)
//	{
//		int b = 0;
//		for (b = 0; b < 5; b++)
//		{
//			printf("%d ",*(*(arr + a) + b));
//		}//The internal * is to find where col while.
//		//external is to find where row.
//		printf("\n");
//	}
//}
//int main()
//{
//	int arr[3][5] = { {1,2,3,4,5},{2,3,4,5,6},{3,4,5,6,7} };
//	Print(arr);
//	return 0;
//}
//int main()
//{
//	int arr1[5] = { 1,2,3,4,5 };
//	int arr2[5] = { 2,3,4,5,6 };
//	int arr3[5] = { 3,4,5,6,7 };
//	int* arr[3] = { arr1,arr2,arr3 };
//	int a = 0;
//	for (a = 0; a < 3; a++)
//	{
//		int b = 0;
//		for (b = 0; b < 5; b++)
//		{
//			printf("%d ", arr[a][b]);
//		}
//		printf("\n");
//	}
//	return 0;
//}
//int Add(int x, int y)
//{
//	return x + y;
//}
//int main()
//{
//	int a = 0;
//	int b = 0;
//	int (*pf)(int, int) = Add;
//	int g = (*pf)(3, 4);
//	int c = pf(3, 4);
//	int d = Add(3, 4);
//	printf("%d% d %d", g,c, d);
// 	return 0;
//}
//#define PTR_T int*
//typedef int* ptr_t;
//
//int main()
//{
//	int a = 0;
//	ptr_t b, c ;
//	PTR_T d, f ;
//	b = &a;
//	c = &a;
//	d = &a;
//	f = &a;
//	printf("%p\n%p\n%p\n%p\n", b, c, d, f);
//	return 0;
//}
int Add(int x, int y)
{
	return x + y;
}
int Sub(int x, int y)
{
	return x - y;
}
int Mul(int x, int y)
{
	return x * y;
}
int Div(int x, int y)
{
	return x / y;
}
//#include<stdio.h>
//#include<windows.h>
//int main()
//{
//	int input = 0;
//	do
//	{
//		printf("1,add.2,sub,3,mul,4,div,5,exit.\n");
//		scanf("%d", &input);
//		int (*pArr[5])(int, int) = { 0,Add,Sub,Mul,Div };
//		if (input > 0 && input < 5)
//		{
//			int g = 0;
//			int h = 0;
//			printf("Please input two number.\n");
//			scanf("%d%d", &g, &h);
//			int c = pArr[input](g,h);
//			printf("%d\n",c);
//		}
//		else if (input == 0)
//		{
//			break;
//		}
//		else
//		{
//			printf("please input a correct number.\n");
//		}
//	} while (input);
//	return 0;
//}
//#include<stdio.h>
//void New(int(*pf)(int, int))
//{
//	int a = 0;
//	int b = 0;
//	printf("please input two numbers.\n");
//	scanf("%d%d", &a, &b);
//	int c =  pf(a, b);
//	printf("%d\n", c);
//}
//int main()
//{
//	int input = 0;
//	do
//	{
//		printf("1,add,2,sub,3,mul,4,sub,0,exit.\n");
//		input = 0;
//		scanf("%d", &input);
//		switch (input)
//		{
//		case 1:
//		{
//			New(Add);
//			break;
//		}
//		case 2:
//		{
//			New(Sub);
//			break;
//		}
//		case 3:
//		{
//			New(Mul);
//			break;
//		}
//		case 4:
//		{
//			New(Div);
//			break;
//		}
//		case 0:
//		{
//			break;
//		}
//	    default:
//		{
//			printf("please input a correct number.\n");
//		}
//		}
//	} while (input);
//	return 0;
//}